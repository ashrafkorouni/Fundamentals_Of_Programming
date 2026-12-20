using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace Lesson01_SimpleEventWithParameter
{
    public partial class MyUserControl : UserControl
    {
        public event Action<int> OnCalculationComplet;

        protected virtual void CalculationComplet(int Result)
        {
            Action<int> handler = OnCalculationComplet;
            if (handler != null)
            {
                handler(Result);
            }
        }

        public MyUserControl()
        {
            InitializeComponent();
        }

        private void button1_Click(object sender, EventArgs e)
        {
            bool isValid1 = int.TryParse(textBox1.Text.Trim(), out int num1);
            bool isValid2 = int.TryParse(textBox2.Text.Trim(), out int num2);

            if (!isValid1 || !isValid2)
            {
                MessageBox.Show("يرجى إدخال أرقام صحيحة في كلا الخانتين.", "تنبيه",
            MessageBoxButtons.OK, MessageBoxIcon.Warning);
                return;
            }

            int result = num1 + num2;
            label2.Text = result.ToString();

            OnCalculationComplet?.Invoke(result);
        }
    }
}
