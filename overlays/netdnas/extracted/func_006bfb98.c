void func_006bfb98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006bfb98: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006bfb9c: sd $s7, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006bfba0: sd $s6, 0x70($sp)
    s7 = a0;                                                    // 0x006bfba4: move $s7, $a0
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006bfba8: sd $s5, 0x60($sp)
    s6 = 0;                                                     // 0x006bfbac: move $s6, $zero
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006bfbb0: sd $s4, 0x50($sp)
    s5 = 0;                                                     // 0x006bfbb4: move $s5, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006bfbb8: sd $s2, 0x30($sp)
    s4 = 0;                                                     // 0x006bfbbc: move $s4, $zero
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bfbc0: sd $s1, 0x20($sp)
    s2 = 0;                                                     // 0x006bfbc4: move $s2, $zero
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006bfbc8: sd $ra, 0x90($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bfbcc: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006bfbd0: sd $s3, 0x40($sp)
    s3 = *(int32_t*)((s7) + 4);                                 // 0x006bfbd4: lw $s3, 4($s7)
    v0 = *(int32_t*)(s3);                                       // 0x006bfbd8: lw $v0, 0($s3)
    if (v0 <= 0) goto label_0x6bfc50;                           // 0x006bfbdc: blez $v0, 0x6bfc50
    s1 = 0;                                                     // 0x006bfbe0: move $s1, $zero
    /* nop */                                                   // 0x006bfbe4: nop 
label_0x6bfbe8:
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006bfbe8: lw $v1, 4($s3)
    v0 = s1 << 2;                                               // 0x006bfbec: sll $v0, $s1, 2
    v0 = v0 + v1;                                               // 0x006bfbf0: addu $v0, $v0, $v1
    if (s2 != 0) goto label_0x6bfc04;                           // 0x006bfbf4: bnez $s2, 0x6bfc04
    s0 = *(int32_t*)(v0);                                       // 0x006bfbf8: lw $s0, 0($v0)
    s2 = s0;                                                    // 0x006bfbfc: move $s2, $s0
    s6 = 0;                                                     // 0x006bfc00: move $s6, $zero
label_0x6bfc04:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006bfc04: lw $v0, 0xc($s0)
    if (v0 == s4) goto label_0x6bfc30;                          // 0x006bfc08: beq $v0, $s4, 0x6bfc30
    a1 = s6;                                                    // 0x006bfc0c: move $a1, $s6
    a0 = 1;                                                     // 0x006bfc10: addiu $a0, $zero, 1
    func_006bf418();  // 6bf418                                 // 0x006bfc14: jal 0x6bf418
    a2 = 0x11;                                                  // 0x006bfc18: addiu $a2, $zero, 0x11
    *(uint32_t*)((s2) + 0x10) = s6;                             // 0x006bfc1c: sw $s6, 0x10($s2)
    s5 = s5 + v0;                                               // 0x006bfc20: addu $s5, $s5, $v0
    s2 = s0;                                                    // 0x006bfc24: move $s2, $s0
    s6 = 0;                                                     // 0x006bfc28: move $s6, $zero
    s4 = *(int32_t*)((s0) + 0xc);                               // 0x006bfc2c: lw $s4, 0xc($s0)
label_0x6bfc30:
    a0 = s0;                                                    // 0x006bfc30: move $a0, $s0
    func_006bf888();  // 6bf888                                 // 0x006bfc34: jal 0x6bf888
    a1 = 0;                                                     // 0x006bfc38: move $a1, $zero
    s1 = s1 + 1;                                                // 0x006bfc3c: addiu $s1, $s1, 1
    v1 = *(int32_t*)(s3);                                       // 0x006bfc40: lw $v1, 0($s3)
    v1 = (s1 < v1) ? 1 : 0;                                     // 0x006bfc44: slt $v1, $s1, $v1
    if (v1 != 0) goto label_0x6bfbe8;                           // 0x006bfc48: bnez $v1, 0x6bfbe8
    s6 = s6 + v0;                                               // 0x006bfc4c: addu $s6, $s6, $v0
label_0x6bfc50:
    a0 = 1;                                                     // 0x006bfc50: addiu $a0, $zero, 1
    a1 = s6;                                                    // 0x006bfc54: move $a1, $s6
    func_006bf418();  // 6bf418                                 // 0x006bfc58: jal 0x6bf418
    a2 = 0x11;                                                  // 0x006bfc5c: addiu $a2, $zero, 0x11
    if (s2 == 0) goto label_0x6bfc6c;                           // 0x006bfc60: beqz $s2, 0x6bfc6c
    s5 = s5 + v0;                                               // 0x006bfc64: addu $s5, $s5, $v0
    *(uint32_t*)((s2) + 0x10) = s6;                             // 0x006bfc68: sw $s6, 0x10($s2)
label_0x6bfc6c:
    a0 = 1;                                                     // 0x006bfc6c: addiu $a0, $zero, 1
    a1 = s5;                                                    // 0x006bfc70: move $a1, $s5
    func_006bf418();  // 6bf418                                 // 0x006bfc74: jal 0x6bf418
    a2 = 0x10;                                                  // 0x006bfc78: addiu $a2, $zero, 0x10
    s0 = *(int32_t*)((s7) + 0xc);                               // 0x006bfc7c: lw $s0, 0xc($s7)
    s2 = v0;                                                    // 0x006bfc80: move $s2, $v0
    a1 = s2;                                                    // 0x006bfc84: move $a1, $s2
    func_006ca1e0();  // 6ca1e0                                 // 0x006bfc88: jal 0x6ca1e0
    a0 = s0;                                                    // 0x006bfc8c: move $a0, $s0
    if (v0 == 0) goto label_0x6bfd24;                           // 0x006bfc90: beqz $v0, 0x6bfd24
    a2 = s5;                                                    // 0x006bfc94: move $a2, $s5
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006bfc98: lw $v0, 4($s0)
    a0 = sp;                                                    // 0x006bfc9c: move $a0, $sp
    a1 = 1;                                                     // 0x006bfca0: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006bfca4: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x006bfca8: addiu $a3, $zero, 0x10
    t0 = 0;                                                     // 0x006bfcac: move $t0, $zero
    func_006bf270();  // 6bf270                                 // 0x006bfcb0: jal 0x6bf270
    s4 = -1;                                                    // 0x006bfcb4: addiu $s4, $zero, -1
    v0 = *(int32_t*)(s3);                                       // 0x006bfcb8: lw $v0, 0($s3)
    if (v0 <= 0) goto label_0x6bfd18;                           // 0x006bfcbc: blez $v0, 0x6bfd18
    s1 = 0;                                                     // 0x006bfcc0: move $s1, $zero
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006bfcc4: lw $v1, 4($s3)
label_0x6bfcc8:
    v0 = s1 << 2;                                               // 0x006bfcc8: sll $v0, $s1, 2
    v0 = v0 + v1;                                               // 0x006bfccc: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x006bfcd0: lw $s0, 0($v0)
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006bfcd4: lw $v0, 0xc($s0)
    if (s4 == v0) goto label_0x6bfcf8;                          // 0x006bfcd8: beq $s4, $v0, 0x6bfcf8
    a0 = sp;                                                    // 0x006bfcdc: move $a0, $sp
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006bfce0: lw $a2, 0x10($s0)
    s4 = v0;                                                    // 0x006bfce4: move $s4, $v0
    a1 = 1;                                                     // 0x006bfce8: addiu $a1, $zero, 1
    a3 = 0x11;                                                  // 0x006bfcec: addiu $a3, $zero, 0x11
    func_006bf270();  // 6bf270                                 // 0x006bfcf0: jal 0x6bf270
    t0 = 0;                                                     // 0x006bfcf4: move $t0, $zero
label_0x6bfcf8:
    a0 = s0;                                                    // 0x006bfcf8: move $a0, $s0
    func_006bf888();  // 6bf888                                 // 0x006bfcfc: jal 0x6bf888
    a1 = sp;                                                    // 0x006bfd00: move $a1, $sp
    s1 = s1 + 1;                                                // 0x006bfd04: addiu $s1, $s1, 1
    v0 = *(int32_t*)(s3);                                       // 0x006bfd08: lw $v0, 0($s3)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006bfd0c: slt $v0, $s1, $v0
    if (v0 != 0) { v1 = *(int32_t*)((s3) + 4); goto label_0x6bfcc8; }  // 0x006bfd10: bnezl $v0, 0x6bfcc8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfd14: lw $v1, 4($s3)
label_0x6bfd18:
    *(uint32_t*)((s7) + 8) = 0;                                 // 0x006bfd18: sw $zero, 8($s7)
    goto label_0x6bfd28;                                        // 0x006bfd1c: b 0x6bfd28
    v0 = s2;                                                    // 0x006bfd20: move $v0, $s2
label_0x6bfd24:
    v0 = -1;                                                    // 0x006bfd24: addiu $v0, $zero, -1
label_0x6bfd28:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006bfd28: ld $ra, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006bfd2c: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006bfd30: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006bfd34: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006bfd38: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006bfd3c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006bfd40: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bfd44: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bfd48: ld $s0, 0x10($sp)
    return;                                                     // 0x006bfd4c: jr $ra
    sp = sp + 0xa0;                                             // 0x006bfd50: addiu $sp, $sp, 0xa0
}