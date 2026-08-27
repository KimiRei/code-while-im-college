import nltk
from nltk.summarization import sentence_based

def get_news_text(url):
  # Gunakan requests untuk mendapatkan konten web
  response = requests.get(url)

  # Periksa status HTTP
  if response.status_code == 200:
    # Parse HTML dan ekstrak teks berita
    soup = BeautifulSoup(response.content, 'html.parser')
    news_text = soup.find('article').text

    # Hapus karakter yang tidak diinginkan
    news_text = news_text.replace('\n', ' ').replace('\t', '')

    # Kembalikan teks berita
    return news_text
  else:
    # URL tidak valid
    print('Invalid URL:', url)
    return None
  
  