void func_007e6860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007e6860: addiu $sp, $sp, -0x20
    v0 = 0x200 << 16;                                           // 0x007e6864: lui $v0, 0x200
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007e6868: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e686c: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x007e6870: lw $v1, 0xbbc($a0)
    v0 = v1 & v0;                                               // 0x007e6874: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x7e6888;                           // 0x007e6878: beqz $v0, 0x7e6888
    s0 = a0;                                                    // 0x007e687c: move $s0, $a0
    goto label_0x7e693c;                                        // 0x007e6880: b 0x7e693c
    v0 = 1;                                                     // 0x007e6884: addiu $v0, $zero, 1
label_0x7e6888:
    a1 = *(uint8_t*)((s0) + 0xc8c);                             // 0x007e6888: lbu $a1, 0xc8c($s0)
    if (a1 != 0) goto label_0x7e689c;                           // 0x007e688c: bnez $a1, 0x7e689c
    v0 = 1;                                                     // 0x007e6890: addiu $v0, $zero, 1
    goto label_0x7e6940;                                        // 0x007e6894: b 0x7e6940
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e6898: ld $ra, 0x10($sp)
label_0x7e689c:
    func_007e7f40();  // 7e7f40                                 // 0x007e689c: jal 0x7e7f40
    /* nop */                                                   // 0x007e68a0: nop 
    v0 = v0 & 0xff;                                             // 0x007e68a4: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x7e68b8;                           // 0x007e68a8: bnez $v0, 0x7e68b8
    /* nop */                                                   // 0x007e68ac: nop 
    goto label_0x7e693c;                                        // 0x007e68b0: b 0x7e693c
    v0 = 1;                                                     // 0x007e68b4: addiu $v0, $zero, 1
label_0x7e68b8:
    v1 = *(uint8_t*)((s0) + 0x108a);                            // 0x007e68b8: lbu $v1, 0x108a($s0)
    v0 = 0xff;                                                  // 0x007e68bc: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x7e68d0;                          // 0x007e68c0: bne $v1, $v0, 0x7e68d0
    a0 = v1 << 3;                                               // 0x007e68c4: sll $a0, $v1, 3
    goto label_0x7e693c;                                        // 0x007e68c8: b 0x7e693c
    v0 = 0;                                                     // 0x007e68cc: move $v0, $zero
label_0x7e68d0:
    a3 = *(uint8_t*)((s0) + 3);                                 // 0x007e68d0: lbu $a3, 3($s0)
    v1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x007e68d4: lbu $v1, 0xbb0($s0)
    v0 = 0x7f << 16;                                            // 0x007e68d8: lui $v0, 0x7f
    a1 = 0x38 << 16;                                            // 0x007e68dc: lui $a1, 0x38
    v0 = 0x007eff30;  // v0 + -0xd0                             // 0x007e68e0: addiu $v0, $v0, -0xd0
    a1 = 0x00386c10;  // a1 + 0x6c10                            // 0x007e68e4: addiu $a1, $a1, 0x6c10
    a2 = a3 << 2;                                               // 0x007e68e8: sll $a2, $a3, 2
    v1 = v1 << 1;                                               // 0x007e68ec: sll $v1, $v1, 1
    a2 = a2 + a3;                                               // 0x007e68f0: addu $a2, $a2, $a3
    v0 = v0 + v1;                                               // 0x007e68f4: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x007e68f8: lh $v0, 0($v0)
    v1 = a2 << 2;                                               // 0x007e68fc: sll $v1, $a2, 2
    v1 = a2 + v1;                                               // 0x007e6900: addu $v1, $a2, $v1
    v1 = v1 << 4;                                               // 0x007e6904: sll $v1, $v1, 4
    v1 = a1 + v1;                                               // 0x007e6908: addu $v1, $a1, $v1
    v1 = a0 + v1;                                               // 0x007e690c: addu $v1, $a0, $v1
    FPU_F1 = *(float*)(v1);  // Load float                      // 0x007e6910: lwc1 $f1, 0($v1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e6914: mtc1 $v0, $f0
    /* nop */                                                   // 0x007e6918: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e691c: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007e6920: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x7e6930;                         // 0x007e6924: bc1f 0x7e6930
    t0 = 1;                                                     // 0x007e6928: addiu $t0, $zero, 1
    t0 = 0;                                                     // 0x007e692c: move $t0, $zero
label_0x7e6930:
    v0 = t0 ^ 1;                                                // 0x007e6930: xori $v0, $t0, 1
    v0 = (int64_t)v0 << 0x38;                                   // 0x007e6934: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007e6938: dsra32 $v0, $v0, 0x18
label_0x7e693c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007e693c: ld $ra, 0x10($sp)
label_0x7e6940:
    s0 = *(vec128_t*)(sp);                                      // 0x007e6940: lq $s0, 0($sp)
    return;                                                     // 0x007e6944: jr $ra
    sp = sp + 0x20;                                             // 0x007e6948: addiu $sp, $sp, 0x20
}