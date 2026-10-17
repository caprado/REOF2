void func_00594260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00594260: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00594264: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00594268: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059426c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00594270: move $s1, $a0
    s0 = a2;                                                    // 0x00594274: move $s0, $a2
    func_00349ed0();  // 349ed0                                 // 0x00594278: jal 0x349ed0
    a0 = s1 + 0x38;                                             // 0x0059427c: addiu $a0, $s1, 0x38
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x00594280: lh $v1, 0x92($s1)
    a0 = (int64_t)v0 << 0x30;                                   // 0x00594284: dsll32 $a0, $v0, 0x10
    v0 = (int64_t)s0 << 0x30;                                   // 0x00594288: dsll32 $v0, $s0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0059428c: dsra32 $a0, $a0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00594290: dsra32 $v0, $v0, 0x10
    v0 = -v0;                                                   // 0x00594294: negu $v0, $v0
    v0 = v0 & 0xffff;                                           // 0x00594298: andi $v0, $v0, 0xffff
    v1 = a0 - v1;                                               // 0x0059429c: subu $v1, $a0, $v1
    v1 = v1 & 0xffff;                                           // 0x005942a0: andi $v1, $v1, 0xffff
    at = (v1 < v0) ? 1 : 0;                                     // 0x005942a4: slt $at, $v1, $v0
    if (at == 0) goto label_0x5942c0;                           // 0x005942a8: beqz $at, 0x5942c0
    /* nop */                                                   // 0x005942ac: nop 
    v0 = s0 & 0xffff;                                           // 0x005942b0: andi $v0, $s0, 0xffff
    at = (v1 < v0) ? 1 : 0;                                     // 0x005942b4: slt $at, $v1, $v0
    if (at == 0) goto label_0x5942c8;                           // 0x005942b8: beqz $at, 0x5942c8
    v0 = 0 | 0xa000;                                            // 0x005942bc: ori $v0, $zero, 0xa000
label_0x5942c0:
    goto label_0x5942ec;                                        // 0x005942c0: b 0x5942ec
    v0 = 3;                                                     // 0x005942c4: addiu $v0, $zero, 3
label_0x5942c8:
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x005942c8: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x5942dc;                           // 0x005942cc: bnez $v0, 0x5942dc
    at = (v1 < 0x6000) ? 1 : 0;                                 // 0x005942d0: slti $at, $v1, 0x6000
    goto label_0x5942ec;                                        // 0x005942d4: b 0x5942ec
    v0 = 1;                                                     // 0x005942d8: addiu $v0, $zero, 1
label_0x5942dc:
    if (at == 0) goto label_0x5942ec;                           // 0x005942dc: beqz $at, 0x5942ec
    v0 = 0x15;                                                  // 0x005942e0: addiu $v0, $zero, 0x15
    goto label_0x5942ec;                                        // 0x005942e4: b 0x5942ec
    v0 = 2;                                                     // 0x005942e8: addiu $v0, $zero, 2
label_0x5942ec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005942ec: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005942f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005942f4: lq $s0, 0($sp)
    return;                                                     // 0x005942f8: jr $ra
    sp = sp + 0x30;                                             // 0x005942fc: addiu $sp, $sp, 0x30
}