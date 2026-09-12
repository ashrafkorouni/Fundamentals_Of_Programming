using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Data;
using System.Drawing;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows.Forms;

namespace Lesson03_HowtosendDatafromform1toform2
{
    public partial class Form2 : Form
    {
        int _PersonID;
        string _Name;

        public Form2(int PersonID, string Name)
        {
            InitializeComponent();

            _PersonID = PersonID;
            _Name = Name;
        }
       
        private void Form2_Load(object sender, EventArgs e)
        {
            lblPersonID.Text = _PersonID.ToString();
            lblName.Text = _Name;
        }
    }
}
