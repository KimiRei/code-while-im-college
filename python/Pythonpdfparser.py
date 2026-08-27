from PyPDF2 import PdfReader
import re

def extract_data(pdf_file, column_headers, pattern):
    try:
        with open(pdf_file, 'rb') as f:
            pdf = PdfReader(f)
            text = ''
            for page in pdf.pages:
                text += page.extract_text()
            lines = text.split('\n')
            column_data = []
            for line in lines:
                for header in column_headers:
                    if header in line:
                        column_data.append(line.split()[1:])
            matches = []
            for data in column_data:
                matches.extend(re.findall(pattern, str(data)))
            return matches
    except Exception as e:
        print(f"Error: {e}")

# Example usage
pdf_file = r'path/to/your/file.pdf'  # Replace with your PDF file path
column_headers = ['Senin', 'Selasa', 'Rabu', 'Kamis', 'Jumat']  # List of column headers to check
pattern = r'(TI|III|PA)[\.]{2,3}'  # Adjust this to match your desired output format
matches = extract_data(pdf_file, column_headers, pattern)
print(matches)