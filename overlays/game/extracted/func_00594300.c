void func_00594300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int16_t*)((a0) + 0x92);                              // 0x00594300: lh $a0, 0x92($a0)
    v1 = (int64_t)a1 << 0x30;                                   // 0x00594304: dsll32 $v1, $a1, 0x10
    v0 = (int64_t)a2 << 0x30;                                   // 0x00594308: dsll32 $v0, $a2, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0059430c: dsra32 $v1, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00594310: dsra32 $v0, $v0, 0x10
    v0 = -v0;                                                   // 0x00594314: negu $v0, $v0
    v0 = v0 & 0xffff;                                           // 0x00594318: andi $v0, $v0, 0xffff
    v1 = v1 - a0;                                               // 0x0059431c: subu $v1, $v1, $a0
    v1 = v1 & 0xffff;                                           // 0x00594320: andi $v1, $v1, 0xffff
    at = (v1 < v0) ? 1 : 0;                                     // 0x00594324: slt $at, $v1, $v0
    if (at == 0) goto label_0x594344;                           // 0x00594328: beqz $at, 0x594344
    v0 = 3;                                                     // 0x0059432c: addiu $v0, $zero, 3
    v0 = a2 & 0xffff;                                           // 0x00594330: andi $v0, $a2, 0xffff
    at = (v1 < v0) ? 1 : 0;                                     // 0x00594334: slt $at, $v1, $v0
    if (at == 0) goto label_0x59434c;                           // 0x00594338: beqz $at, 0x59434c
    v0 = 0 | 0xa000;                                            // 0x0059433c: ori $v0, $zero, 0xa000
    v0 = 3;                                                     // 0x00594340: addiu $v0, $zero, 3
label_0x594344:
    goto label_0x594370;                                        // 0x00594344: b 0x594370
    /* nop */                                                   // 0x00594348: nop 
label_0x59434c:
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x0059434c: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x594360;                           // 0x00594350: bnez $v0, 0x594360
    at = (v1 < 0x6000) ? 1 : 0;                                 // 0x00594354: slti $at, $v1, 0x6000
    goto label_0x594370;                                        // 0x00594358: b 0x594370
    v0 = 1;                                                     // 0x0059435c: addiu $v0, $zero, 1
label_0x594360:
    if (at == 0) goto label_0x594370;                           // 0x00594360: beqz $at, 0x594370
    v0 = 0x15;                                                  // 0x00594364: addiu $v0, $zero, 0x15
    goto label_0x594370;                                        // 0x00594368: b 0x594370
    v0 = 2;                                                     // 0x0059436c: addiu $v0, $zero, 2
label_0x594370:
    return;                                                     // 0x00594370: jr $ra
}