void func_005e6690() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e6690: addiu $sp, $sp, -0x20
    v1 = 0x76 << 16;                                            // 0x005e6694: lui $v1, 0x76
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e6698: sd $ra, 0x10($sp)
    v1 = 0x00760675;  // v1 + 0x675                             // 0x005e669c: addiu $v1, $v1, 0x675
    *(vec128_t*)(sp) = s0;                                      // 0x005e66a0: sq $s0, 0($sp)
    a1 = 1;                                                     // 0x005e66a4: addiu $a1, $zero, 1
    a3 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005e66a8: lbu $a3, 0xbb0($a0)
    a2 = a3 << 1;                                               // 0x005e66ac: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x005e66b0: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x005e66b4: sll $a2, $a2, 5
    a2 = v1 + a2;                                               // 0x005e66b8: addu $a2, $v1, $a2
    v1 = *(uint8_t*)(a2);                                       // 0x005e66bc: lbu $v1, 0($a2)
    v1 = v1 & 0xef;                                             // 0x005e66c0: andi $v1, $v1, 0xef
    *(uint8_t*)(a2) = v1;                                       // 0x005e66c4: sb $v1, 0($a2)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005e66c8: sb $a1, 1($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e66cc: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5e6710;                          // 0x005e66d0: beq $v1, $a1, 0x5e6710
    s0 = a0;                                                    // 0x005e66d4: move $s0, $a0
    if (v1 == 0) goto label_0x5e66e8;                           // 0x005e66d8: beqz $v1, 0x5e66e8
    /* nop */                                                   // 0x005e66dc: nop 
    goto label_0x5e6780;                                        // 0x005e66e0: b 0x5e6780
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e66e4: ld $ra, 0x10($sp)
label_0x5e66e8:
    v0 = v1 + 1;                                                // 0x005e66e8: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e66ec: sb $v0, 0xa($s0)
    func_006140b0();  // 6140b0                                 // 0x005e66f0: jal 0x6140b0
    a1 = *(uint8_t*)((s0) + 0xc41);                             // 0x005e66f4: lbu $a1, 0xc41($s0)
    a0 = s0;                                                    // 0x005e66f8: move $a0, $s0
    a1 = 0xa;                                                   // 0x005e66fc: addiu $a1, $zero, 0xa
    func_005e94f0();  // 5e94f0                                 // 0x005e6700: jal 0x5e94f0
    a2 = 1;                                                     // 0x005e6704: addiu $a2, $zero, 1
    goto label_0x5e677c;                                        // 0x005e6708: b 0x5e677c
    /* nop */                                                   // 0x005e670c: nop 
label_0x5e6710:
    v0 = 0x3f80 << 16;                                          // 0x005e6710: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e6714: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e6718: jal 0x55eb00
    /* nop */                                                   // 0x005e671c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e6720: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e6724: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e677c;                           // 0x005e6728: blez $v1, 0x5e677c
    /* nop */                                                   // 0x005e672c: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x005e6730: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x5e6754;                            // 0x005e6734: bgtz $v0, 0x5e6754
    a0 = s0;                                                    // 0x005e6738: move $a0, $s0
    a0 = s0;                                                    // 0x005e673c: move $a0, $s0
    a1 = 4;                                                     // 0x005e6740: addiu $a1, $zero, 4
    func_005e90d0();  // 5e90d0                                 // 0x005e6744: jal 0x5e90d0
    a2 = 0;                                                     // 0x005e6748: move $a2, $zero
    goto label_0x5e677c;                                        // 0x005e674c: b 0x5e677c
    /* nop */                                                   // 0x005e6750: nop 
label_0x5e6754:
    func_006144b0();  // 6144b0                                 // 0x005e6754: jal 0x6144b0
    a1 = 0x1b;                                                  // 0x005e6758: addiu $a1, $zero, 0x1b
    if (v0 == 0) goto label_0x5e6774;                           // 0x005e675c: beqz $v0, 0x5e6774
    a0 = s0;                                                    // 0x005e6760: move $a0, $s0
    func_005e8ef0();  // 5e8ef0                                 // 0x005e6764: jal 0x5e8ef0
    a0 = s0;                                                    // 0x005e6768: move $a0, $s0
    goto label_0x5e677c;                                        // 0x005e676c: b 0x5e677c
    /* nop */                                                   // 0x005e6770: nop 
label_0x5e6774:
    func_005e8d90();  // 5e8d90                                 // 0x005e6774: jal 0x5e8d90
    /* nop */                                                   // 0x005e6778: nop 
label_0x5e677c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e677c: ld $ra, 0x10($sp)
label_0x5e6780:
    s0 = *(vec128_t*)(sp);                                      // 0x005e6780: lq $s0, 0($sp)
    return;                                                     // 0x005e6784: jr $ra
    sp = sp + 0x20;                                             // 0x005e6788: addiu $sp, $sp, 0x20
}