void func_0057a790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0057a790: addiu $sp, $sp, -0x10
    if (a1 != 0) goto label_0x57a7cc;                           // 0x0057a794: bnez $a1, 0x57a7cc
    *(uint64_t*)(sp) = ra;                                      // 0x0057a798: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xc57);                             // 0x0057a79c: lbu $v1, 0xc57($a0)
    at = (v1 < 0xa) ? 1 : 0;                                    // 0x0057a7a0: slti $at, $v1, 0xa
    if (at == 0) goto label_0x57a7b4;                           // 0x0057a7a4: beqz $at, 0x57a7b4
    /* nop */                                                   // 0x0057a7a8: nop 
    v1 = v1 + 1;                                                // 0x0057a7ac: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xc57) = v1;                             // 0x0057a7b0: sb $v1, 0xc57($a0)
label_0x57a7b4:
    v1 = *(uint8_t*)((a0) + 0xc57);                             // 0x0057a7b4: lbu $v1, 0xc57($a0)
    at = (v1 < 0xb) ? 1 : 0;                                    // 0x0057a7b8: slti $at, $v1, 0xb
    if (at != 0) goto label_0x57a7f4;                           // 0x0057a7bc: bnez $at, 0x57a7f4
    v1 = 0xa;                                                   // 0x0057a7c0: addiu $v1, $zero, 0xa
    goto label_0x57a7f4;                                        // 0x0057a7c4: b 0x57a7f4
    *(uint8_t*)((a0) + 0xc57) = v1;                             // 0x0057a7c8: sb $v1, 0xc57($a0)
label_0x57a7cc:
    v1 = *(uint8_t*)((a0) + 0xc57);                             // 0x0057a7cc: lbu $v1, 0xc57($a0)
    if (v1 <= 0) goto label_0x57a7e0;                           // 0x0057a7d0: blez $v1, 0x57a7e0
    /* nop */                                                   // 0x0057a7d4: nop 
    v1 = v1 + -1;                                               // 0x0057a7d8: addiu $v1, $v1, -1
    *(uint8_t*)((a0) + 0xc57) = v1;                             // 0x0057a7dc: sb $v1, 0xc57($a0)
label_0x57a7e0:
    a1 = *(uint8_t*)((a0) + 0xc57);                             // 0x0057a7e0: lbu $a1, 0xc57($a0)
    v1 = 0xff;                                                  // 0x0057a7e4: addiu $v1, $zero, 0xff
    if (a1 != v1) goto label_0x57a7f4;                          // 0x0057a7e8: bne $a1, $v1, 0x57a7f4
    /* nop */                                                   // 0x0057a7ec: nop 
    *(uint8_t*)((a0) + 0xc57) = 0;                              // 0x0057a7f0: sb $zero, 0xc57($a0)
label_0x57a7f4:
    a1 = *(uint8_t*)((a0) + 0xc57);                             // 0x0057a7f4: lbu $a1, 0xc57($a0)
    if (a1 <= 0) goto label_0x57a844;                           // 0x0057a7f8: blez $a1, 0x57a844
    /* nop */                                                   // 0x0057a7fc: nop 
    if (a1 < 0) goto label_0x57a814;                            // 0x0057a800: bltz $a1, 0x57a814
    v1 = (unsigned)a1 >> 1;                                     // 0x0057a804: srl $v1, $a1, 1
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x0057a808: mtc1 $a1, $f0
    goto label_0x57a82c;                                        // 0x0057a80c: b 0x57a82c
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a810: cvt.s.w $f1, $f0
label_0x57a814:
    v0 = a1 & 1;                                                // 0x0057a814: andi $v0, $a1, 1
    v1 = v1 | v0;                                               // 0x0057a818: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0057a81c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0057a820: nop 
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057a824: cvt.s.w $f1, $f0
    FPU_F1 = FPU_F1 + FPU_F1;                                   // 0x0057a828: add.s $f1, $f1, $f1
label_0x57a82c:
    v0 = *(int32_t*)((a0) + 0x34);                              // 0x0057a82c: lw $v0, 0x34($a0)
    FPU_F0 = *(float*)((gp) + -0x7f00);  // Load float          // 0x0057a830: lwc1 $f0, -0x7f00($gp)
    v0 = *(int32_t*)((v0) + 0x82c);                             // 0x0057a834: lw $v0, 0x82c($v0)
    FPU_F12 = FPU_F0 * FPU_F1;                                  // 0x0057a838: mul.s $f12, $f0, $f1
    func_0018fff0();  // 18fff0                                 // 0x0057a83c: jal 0x18fff0
    a0 = v0 + 0x40;                                             // 0x0057a840: addiu $a0, $v0, 0x40
label_0x57a844:
    ra = *(int64_t*)(sp);                                       // 0x0057a844: ld $ra, 0($sp)
    return;                                                     // 0x0057a848: jr $ra
    sp = sp + 0x10;                                             // 0x0057a84c: addiu $sp, $sp, 0x10
}