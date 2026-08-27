from summarizer import get_news_text, summarize_text

# Get URL berita dari pengguna
url = input('Masukkan URL berita: ')

# Dapatkan teks berita
news_text = get_news_text(url)

# Pilih panjang ringkasan
length = int(input('Masukkan panjang ringkasan (dalam kalimat): '))

# Buat ringkasan
summary = summarize_text(news_text, length)

# Cetak ringkasan
print('Ringkasan:')
print(summary)
