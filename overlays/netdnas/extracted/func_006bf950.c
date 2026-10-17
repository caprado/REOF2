void func_006bf950() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006bf950: addiu $sp, $sp, -0x80
    v0 = 4;                                                     // 0x006bf954: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006bf958: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006bf95c: sd $s1, 0x50($sp)
    s2 = a1;                                                    // 0x006bf960: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006bf964: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006bf968: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006bf96c: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x006bf970: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006bf974: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006bf978: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x006bf97c: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x6bf994;                           // 0x006bf980: beqz $s1, 0x6bf994
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006bf984: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006bf988: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6bf9b4;                           // 0x006bf98c: bnez $v0, 0x6bf9b4
    s0 = v0;                                                    // 0x006bf990: move $s0, $v0
label_0x6bf994:
    func_006c00e8();  // 6c00e8                                 // 0x006bf994: jal 0x6c00e8
    /* nop */                                                   // 0x006bf998: nop 
    s0 = v0;                                                    // 0x006bf99c: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x6bf9b4; } // 0x006bf9a0: bnezl $s0, 0x6bf9b4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bf9a4: lw $v1, 0($s2)
    v0 = 0x3e;                                                  // 0x006bf9a8: addiu $v0, $zero, 0x3e
    goto label_0x6bfaa4;                                        // 0x006bf9ac: b 0x6bfaa4
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006bf9b0: sw $v0, 0x2c($sp)
label_0x6bf9b4:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006bf9b4: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6bf9d0;                           // 0x006bf9b8: beqz $v0, 0x6bf9d0
    *(uint32_t*)(sp) = v1;                                      // 0x006bf9bc: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006bf9c0: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006bf9c4: dsra32 $v0, $v0, 0
    goto label_0x6bf9d4;                                        // 0x006bf9c8: b 0x6bf9d4
    v0 = v1 + v0;                                               // 0x006bf9cc: addu $v0, $v1, $v0
label_0x6bf9d0:
    v0 = 0;                                                     // 0x006bf9d0: move $v0, $zero
label_0x6bf9d4:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006bf9d4: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006bf9d8: move $a0, $sp
    func_006bf520();  // 6bf520                                 // 0x006bf9dc: jal 0x6bf520
    a1 = sp + 0x30;                                             // 0x006bf9e0: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x6bf9f8;                           // 0x006bf9e4: bnez $v0, 0x6bf9f8
    v0 = *(int32_t*)(sp);                                       // 0x006bf9e8: lw $v0, 0($sp)
    v0 = 0x41;                                                  // 0x006bf9ec: addiu $v0, $zero, 0x41
    goto label_0x6bfaa4;                                        // 0x006bf9f0: b 0x6bfaa4
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006bf9f4: sw $v0, 0x2c($sp)
label_0x6bf9f8:
    a0 = s0 + 4;                                                // 0x006bf9f8: addiu $a0, $s0, 4
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006bf9fc: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006bfa00: move $a1, $sp
    func_006be7f0();  // 6be7f0                                 // 0x006bfa04: jal 0x6be7f0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006bfa08: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6bfa20;                           // 0x006bfa0c: bnez $v0, 0x6bfa20
    a2 = *(int32_t*)(sp);                                       // 0x006bfa10: lw $a2, 0($sp)
    v0 = 0x42;                                                  // 0x006bfa14: addiu $v0, $zero, 0x42
    goto label_0x6bfaa4;                                        // 0x006bfa18: b 0x6bfaa4
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006bfa1c: sw $v0, 0x2c($sp)
label_0x6bfa20:
    a0 = s0 + 8;                                                // 0x006bfa20: addiu $a0, $s0, 8
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006bfa24: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006bfa28: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006bfa2c: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006bfa30: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006bfa34: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006bfa38: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006bfa3c: move $a2, $v0
    func_006beb30();  // 6beb30                                 // 0x006bfa40: jal 0x6beb30
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006bfa44: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6bfa5c;                           // 0x006bfa48: bnez $v0, 0x6bfa5c
    v0 = *(int32_t*)(sp);                                       // 0x006bfa4c: lw $v0, 0($sp)
    v0 = 0x43;                                                  // 0x006bfa50: addiu $v0, $zero, 0x43
    goto label_0x6bfaa4;                                        // 0x006bfa54: b 0x6bfaa4
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006bfa58: sw $v0, 0x2c($sp)
label_0x6bfa5c:
    a0 = sp;                                                    // 0x006bfa5c: move $a0, $sp
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006bfa60: lw $a1, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006bfa64: ld $v1, 0x18($sp)
    v0 = v0 - a1;                                               // 0x006bfa68: subu $v0, $v0, $a1
    v1 = v1 - v0;  // 64-bit                                    // 0x006bfa6c: dsubu $v1, $v1, $v0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006bfa70: sd $v1, 0x18($sp)
    func_006bf4a0();  // 6bf4a0                                 // 0x006bfa74: jal 0x6bf4a0
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006bfa78: sw $zero, 0xc($s0)
    if (v0 != 0) goto label_0x6bfa90;                           // 0x006bfa7c: bnez $v0, 0x6bfa90
    v0 = *(int32_t*)(sp);                                       // 0x006bfa80: lw $v0, 0($sp)
    v0 = 0x45;                                                  // 0x006bfa84: addiu $v0, $zero, 0x45
    goto label_0x6bfaa4;                                        // 0x006bfa88: b 0x6bfaa4
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006bfa8c: sw $v0, 0x2c($sp)
label_0x6bfa90:
    if (s1 == 0) goto label_0x6bfa9c;                           // 0x006bfa90: beqz $s1, 0x6bfa9c
    *(uint32_t*)(s2) = v0;                                      // 0x006bfa94: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x006bfa98: sw $s0, 0($s1)
label_0x6bfa9c:
    goto label_0x6bfaf4;                                        // 0x006bfa9c: b 0x6bfaf4
    v0 = s0;                                                    // 0x006bfaa0: move $v0, $s0
label_0x6bfaa4:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006bfaa4: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x006bfaa8: addiu $a0, $zero, 0xd
    a1 = 0xa8;                                                  // 0x006bfaac: addiu $a1, $zero, 0xa8
    a3 = 0;                                                     // 0x006bfab0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006bfab4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006bfab8: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x006bfabc: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006bfac0: lw $a1, 0x24($sp)
    func_006bf810();  // 6bf810                                 // 0x006bfac4: jal 0x6bf810
    a1 = a1 - a0;                                               // 0x006bfac8: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x6bfaf4;                           // 0x006bfacc: beqz $s0, 0x6bfaf4
    v0 = 0;                                                     // 0x006bfad0: move $v0, $zero
    if (s1 == 0) goto label_0x6bfae8;                           // 0x006bfad4: beqz $s1, 0x6bfae8
    /* nop */                                                   // 0x006bfad8: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006bfadc: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6bfaf4;                          // 0x006bfae0: beq $v0, $s0, 0x6bfaf4
    v0 = 0;                                                     // 0x006bfae4: move $v0, $zero
label_0x6bfae8:
    func_006c0160();  // 6c0160                                 // 0x006bfae8: jal 0x6c0160
    a0 = s0;                                                    // 0x006bfaec: move $a0, $s0
    v0 = 0;                                                     // 0x006bfaf0: move $v0, $zero
label_0x6bfaf4:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006bfaf4: ld $ra, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006bfaf8: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006bfafc: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006bfb00: ld $s0, 0x40($sp)
    return;                                                     // 0x006bfb04: jr $ra
    sp = sp + 0x80;                                             // 0x006bfb08: addiu $sp, $sp, 0x80
}