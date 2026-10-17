void func_006bf978() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006bf978: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006bf97c: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006bf980: sd $s6, 0x70($sp)
    s7 = a0;                                                    // 0x006bf984: move $s7, $a0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006bf988: sd $s5, 0x60($sp)
    s6 = 0;                                                     // 0x006bf98c: move $s6, $zero
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006bf990: sd $s4, 0x50($sp)
    s5 = 0;                                                     // 0x006bf994: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bf998: sd $s2, 0x30($sp)
    s4 = 0;                                                     // 0x006bf99c: move $s4, $zero
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bf9a0: sd $s1, 0x20($sp)
    s2 = 0;                                                     // 0x006bf9a4: move $s2, $zero
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006bf9a8: sd $ra, 0x90($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bf9ac: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006bf9b0: sd $s3, 0x40($sp)
    s3 = *(int32_t*)((s7) + 4);                                 // 0x006bf9b4: lw $s3, 4($s7)
    v0 = *(int32_t*)(s3);                                       // 0x006bf9b8: lw $v0, 0($s3)
    if (v0 <= 0) goto label_0x6bfa30;                           // 0x006bf9bc: blez $v0, 0x6bfa30
    s1 = 0;                                                     // 0x006bf9c0: move $s1, $zero
    /* nop */                                                   // 0x006bf9c4: nop 
label_0x6bf9c8:
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006bf9c8: lw $v1, 4($s3)
    v0 = s1 << 2;                                               // 0x006bf9cc: sll $v0, $s1, 2
    v0 = v0 + v1;                                               // 0x006bf9d0: addu $v0, $v0, $v1
    if (s2 != 0) goto label_0x6bf9e4;                           // 0x006bf9d4: bnez $s2, 0x6bf9e4
    s0 = *(int32_t*)(v0);                                       // 0x006bf9d8: lw $s0, 0($v0)
    s2 = s0;                                                    // 0x006bf9dc: move $s2, $s0
    s6 = 0;                                                     // 0x006bf9e0: move $s6, $zero
label_0x6bf9e4:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006bf9e4: lw $v0, 0xc($s0)
    if (v0 == s4) goto label_0x6bfa10;                          // 0x006bf9e8: beq $v0, $s4, 0x6bfa10
    a1 = s6;                                                    // 0x006bf9ec: move $a1, $s6
    a0 = 1;                                                     // 0x006bf9f0: addiu $a0, $zero, 1
    func_006bf1f8();  // 6bf1f8                                 // 0x006bf9f4: jal 0x6bf1f8
    a2 = 0x11;                                                  // 0x006bf9f8: addiu $a2, $zero, 0x11
    *(uint32_t*)((s2) + 0x10) = s6;                             // 0x006bf9fc: sw $s6, 0x10($s2)
    s5 = s5 + v0;                                               // 0x006bfa00: addu $s5, $s5, $v0
    s2 = s0;                                                    // 0x006bfa04: move $s2, $s0
    s6 = 0;                                                     // 0x006bfa08: move $s6, $zero
    s4 = *(int32_t*)((s0) + 0xc);                               // 0x006bfa0c: lw $s4, 0xc($s0)
label_0x6bfa10:
    a0 = s0;                                                    // 0x006bfa10: move $a0, $s0
    func_006bf668();  // 6bf668                                 // 0x006bfa14: jal 0x6bf668
    a1 = 0;                                                     // 0x006bfa18: move $a1, $zero
    s1 = s1 + 1;                                                // 0x006bfa1c: addiu $s1, $s1, 1
    v1 = *(int32_t*)(s3);                                       // 0x006bfa20: lw $v1, 0($s3)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x006bfa24: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x6bf9c8;                           // 0x006bfa28: bnez $v1, 0x6bf9c8
    s6 = s6 + v0;                                               // 0x006bfa2c: addu $s6, $s6, $v0
label_0x6bfa30:
    a0 = 1;                                                     // 0x006bfa30: addiu $a0, $zero, 1
    a1 = s6;                                                    // 0x006bfa34: move $a1, $s6
    func_006bf1f8();  // 6bf1f8                                 // 0x006bfa38: jal 0x6bf1f8
    a2 = 0x11;                                                  // 0x006bfa3c: addiu $a2, $zero, 0x11
    if (s2 == 0) goto label_0x6bfa4c;                           // 0x006bfa40: beqz $s2, 0x6bfa4c
    s5 = s5 + v0;                                               // 0x006bfa44: addu $s5, $s5, $v0
    *(uint32_t*)((s2) + 0x10) = s6;                             // 0x006bfa48: sw $s6, 0x10($s2)
label_0x6bfa4c:
    a0 = 1;                                                     // 0x006bfa4c: addiu $a0, $zero, 1
    a1 = s5;                                                    // 0x006bfa50: move $a1, $s5
    func_006bf1f8();  // 6bf1f8                                 // 0x006bfa54: jal 0x6bf1f8
    a2 = 0x10;                                                  // 0x006bfa58: addiu $a2, $zero, 0x10
    s0 = *(int32_t*)((s7) + 0xc);                               // 0x006bfa5c: lw $s0, 0xc($s7)
    s2 = v0;                                                    // 0x006bfa60: move $s2, $v0
    a1 = s2;                                                    // 0x006bfa64: move $a1, $s2
    func_006ca490();  // 6ca490                                 // 0x006bfa68: jal 0x6ca490
    a0 = s0;                                                    // 0x006bfa6c: move $a0, $s0
    if (v0 == 0) goto label_0x6bfb04;                           // 0x006bfa70: beqz $v0, 0x6bfb04
    a2 = s5;                                                    // 0x006bfa74: move $a2, $s5
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006bfa78: lw $v0, 4($s0)
    a0 = sp;                                                    // 0x006bfa7c: move $a0, $sp
    a1 = 1;                                                     // 0x006bfa80: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006bfa84: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x006bfa88: addiu $a3, $zero, 0x10
    t0 = 0;                                                     // 0x006bfa8c: move $t0, $zero
    func_006bf050();  // 6bf050                                 // 0x006bfa90: jal 0x6bf050
    s4 = -1;                                                    // 0x006bfa94: addiu $s4, $zero, -1
    v0 = *(int32_t*)(s3);                                       // 0x006bfa98: lw $v0, 0($s3)
    if (v0 <= 0) goto label_0x6bfaf8;                           // 0x006bfa9c: blez $v0, 0x6bfaf8
    s1 = 0;                                                     // 0x006bfaa0: move $s1, $zero
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006bfaa4: lw $v1, 4($s3)
label_0x6bfaa8:
    v0 = s1 << 2;                                               // 0x006bfaa8: sll $v0, $s1, 2
    v0 = v0 + v1;                                               // 0x006bfaac: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x006bfab0: lw $s0, 0($v0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006bfab4: lw $v0, 0xc($s0)
    if (s4 == v0) goto label_0x6bfad8;                          // 0x006bfab8: beq $s4, $v0, 0x6bfad8
    a0 = sp;                                                    // 0x006bfabc: move $a0, $sp
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006bfac0: lw $a2, 0x10($s0)
    s4 = v0;                                                    // 0x006bfac4: move $s4, $v0
    a1 = 1;                                                     // 0x006bfac8: addiu $a1, $zero, 1
    a3 = 0x11;                                                  // 0x006bfacc: addiu $a3, $zero, 0x11
    func_006bf050();  // 6bf050                                 // 0x006bfad0: jal 0x6bf050
    t0 = 0;                                                     // 0x006bfad4: move $t0, $zero
label_0x6bfad8:
    a0 = s0;                                                    // 0x006bfad8: move $a0, $s0
    func_006bf668();  // 6bf668                                 // 0x006bfadc: jal 0x6bf668
    a1 = sp;                                                    // 0x006bfae0: move $a1, $sp
    s1 = s1 + 1;                                                // 0x006bfae4: addiu $s1, $s1, 1
    v0 = *(int32_t*)(s3);                                       // 0x006bfae8: lw $v0, 0($s3)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006bfaec: slt $v0, $s1, $v0
    if (v0 != 0) { v1 = *(int32_t*)((s3) + 4); goto label_0x6bfaa8; }  // 0x006bfaf0: bnezl $v0, 0x6bfaa8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfaf4: lw $v1, 4($s3)
label_0x6bfaf8:
    *(uint32_t*)((s7) + 8) = 0;                                 // 0x006bfaf8: sw $zero, 8($s7)
    goto label_0x6bfb08;                                        // 0x006bfafc: b 0x6bfb08
    v0 = s2;                                                    // 0x006bfb00: move $v0, $s2
label_0x6bfb04:
    v0 = -1;                                                    // 0x006bfb04: addiu $v0, $zero, -1
label_0x6bfb08:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006bfb08: ld $ra, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006bfb0c: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006bfb10: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006bfb14: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006bfb18: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006bfb1c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bfb20: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bfb24: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bfb28: ld $s0, 0x10($sp)
    return;                                                     // 0x006bfb2c: jr $ra
    sp = sp + 0xa0;                                             // 0x006bfb30: addiu $sp, $sp, 0xa0
}