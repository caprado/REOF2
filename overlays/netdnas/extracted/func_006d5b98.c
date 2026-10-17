void func_006d5b98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006d5b98: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d5b9c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d5ba0: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d5ba4: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006d5ba8: sd $ra, 0x60($sp)
    s1 = a0;                                                    // 0x006d5bac: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006d5bb0: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d5bb4: sd $s3, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d5bb8: sd $s0, 0($sp)
    a3 = *(int32_t*)((s1) + 0x14);                              // 0x006d5bbc: lw $a3, 0x14($s1)
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x006d5bc0: lw $v0, 0x18($s1)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006d5bc4: lw $a0, 0xc($s1)
    a2 = a3 + 1;                                                // 0x006d5bc8: addiu $a2, $a3, 1
    v1 = *(int64_t*)((s1) + 0x38);                              // 0x006d5bcc: ld $v1, 0x38($s1)
    v0 = a3 + v0;                                               // 0x006d5bd0: addu $v0, $a3, $v0
    a1 = *(int32_t*)(s1);                                       // 0x006d5bd4: lw $a1, 0($s1)
    v0 = v0 << 2;                                               // 0x006d5bd8: sll $v0, $v0, 2
    a0 = a0 + 1;                                                // 0x006d5bdc: addiu $a0, $a0, 1
    v1 = v1 + 1;                                                // 0x006d5be0: daddiu $v1, $v1, 1
    s4 = a1 + v0;                                               // 0x006d5be4: addu $s4, $a1, $v0
    *(uint32_t*)((s1) + 0xc) = a0;                              // 0x006d5be8: sw $a0, 0xc($s1)
    *(uint64_t*)((s1) + 0x38) = v1;                             // 0x006d5bec: sd $v1, 0x38($s1)
    v0 = a3 << 2;                                               // 0x006d5bf0: sll $v0, $a3, 2
    *(uint32_t*)((s1) + 0x14) = a2;                             // 0x006d5bf4: sw $a2, 0x14($s1)
    s2 = a1 + v0;                                               // 0x006d5bf8: addu $s2, $a1, $v0
    *(uint32_t*)(s4) = 0;                                       // 0x006d5bfc: sw $zero, 0($s4)
    s0 = *(int32_t*)(s2);                                       // 0x006d5c00: lw $s0, 0($s2)
    if (s0 == 0) goto label_0x6d5c4c;                           // 0x006d5c04: beqz $s0, 0x6d5c4c
    s5 = *(uint32_t*)((s1) + 0x10);                             // 0x006d5c08: lwu $s5, 0x10($s1)
    s3 = (int64_t)a3 << 0x20;                                   // 0x006d5c0c: dsll32 $s3, $a3, 0
    a0 = *(int64_t*)((s0) + 8);                                 // 0x006d5c10: ld $a0, 8($s0)
    /* nop */                                                   // 0x006d5c14: nop 
label_0x6d5c18:
    func_00110a68();  // 110a68                                 // 0x006d5c18: jal 0x110a68
    a1 = s5;                                                    // 0x006d5c1c: move $a1, $s5
    v1 = (uint64_t)s3 >> 0x20;                                  // 0x006d5c20: dsrl32 $v1, $s3, 0
    if (v0 == v1) { s2 = s0 + 4; goto label_0x6d5c40; }         // 0x006d5c24: beql $v0, $v1, 0x6d5c40
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5c28: addiu $s2, $s0, 4
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006d5c2c: lw $v0, 4($s0)
    *(uint32_t*)(s2) = v0;                                      // 0x006d5c30: sw $v0, 0($s2)
    v1 = *(int32_t*)(s4);                                       // 0x006d5c34: lw $v1, 0($s4)
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006d5c38: sw $v1, 4($s0)
    *(uint32_t*)(s4) = s0;                                      // 0x006d5c3c: sw $s0, 0($s4)
label_0x6d5c40:
    s0 = *(int32_t*)(s2);                                       // 0x006d5c40: lw $s0, 0($s2)
    if (s0 != 0) { a0 = *(int64_t*)((s0) + 8); goto label_0x6d5c18; }  // 0x006d5c44: bnezl $s0, 0x6d5c18
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5c48: ld $a0, 8($s0)
label_0x6d5c4c:
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x006d5c4c: lw $v0, 0x14($s1)
    v1 = *(int32_t*)((s1) + 0x18);                              // 0x006d5c50: lw $v1, 0x18($s1)
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006d5c54: sltu $v0, $v0, $v1
    if (v0 != 0) goto label_0x6d5cf0;                           // 0x006d5c58: bnez $v0, 0x6d5cf0
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d5c5c: ld $ra, 0x60($sp)
    a1 = *(int32_t*)((s1) + 0x10);                              // 0x006d5c60: lw $a1, 0x10($s1)
    a0 = *(int32_t*)(s1);                                       // 0x006d5c64: lw $a0, 0($s1)
    s0 = a1 << 1;                                               // 0x006d5c68: sll $s0, $a1, 1
    a2 = a1 << 2;                                               // 0x006d5c6c: sll $a2, $a1, 2
    func_006e0150();  // 6e0150                                 // 0x006d5c70: jal 0x6e0150
    a1 = a1 << 3;                                               // 0x006d5c74: sll $a1, $a1, 3
    a1 = v0;                                                    // 0x006d5c78: move $a1, $v0
    if (a1 != 0) { v1 = *(int32_t*)((s1) + 0x10); goto label_0x6d5c98; }  // 0x006d5c7c: bnezl $a1, 0x6d5c98
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5c80: lw $v1, 0x10($s1)
    v0 = *(int32_t*)((s1) + 0xa0);                              // 0x006d5c84: lw $v0, 0xa0($s1)
    *(uint32_t*)((s1) + 0x14) = 0;                              // 0x006d5c88: sw $zero, 0x14($s1)
    v0 = v0 + 1;                                                // 0x006d5c8c: addiu $v0, $v0, 1
    goto label_0x6d5cec;                                        // 0x006d5c90: b 0x6d5cec
    *(uint32_t*)((s1) + 0xa0) = v0;                             // 0x006d5c94: sw $v0, 0xa0($s1)
label_0x6d5c98:
    v0 = ((unsigned)v1 < (unsigned)s0) ? 1 : 0;                 // 0x006d5c98: sltu $v0, $v1, $s0
    if (v0 == 0) goto label_0x6d5cd0;                           // 0x006d5c9c: beqz $v0, 0x6d5cd0
    a0 = v1;                                                    // 0x006d5ca0: move $a0, $v1
    v0 = v1 << 2;                                               // 0x006d5ca4: sll $v0, $v1, 2
    v1 = v0 + a1;                                               // 0x006d5ca8: addu $v1, $v0, $a1
    /* nop */                                                   // 0x006d5cac: nop 
label_0x6d5cb0:
    *(uint32_t*)(v1) = 0;                                       // 0x006d5cb0: sw $zero, 0($v1)
    a0 = a0 + 1;                                                // 0x006d5cb4: addiu $a0, $a0, 1
    v1 = v1 + 4;                                                // 0x006d5cb8: addiu $v1, $v1, 4
    v0 = ((unsigned)a0 < (unsigned)s0) ? 1 : 0;                 // 0x006d5cbc: sltu $v0, $a0, $s0
    /* nop */                                                   // 0x006d5cc0: nop 
    if (v0 != 0) goto label_0x6d5cb0;                           // 0x006d5cc4: bnez $v0, 0x6d5cb0
    /* nop */                                                   // 0x006d5cc8: nop 
    v1 = *(int32_t*)((s1) + 0x10);                              // 0x006d5ccc: lw $v1, 0x10($s1)
label_0x6d5cd0:
    v0 = *(int64_t*)((s1) + 0x40);                              // 0x006d5cd0: ld $v0, 0x40($s1)
    *(uint32_t*)(s1) = a1;                                      // 0x006d5cd4: sw $a1, 0($s1)
    v0 = v0 + 1;                                                // 0x006d5cd8: daddiu $v0, $v0, 1
    *(uint32_t*)((s1) + 0x18) = v1;                             // 0x006d5cdc: sw $v1, 0x18($s1)
    *(uint32_t*)((s1) + 0x10) = s0;                             // 0x006d5ce0: sw $s0, 0x10($s1)
    *(uint64_t*)((s1) + 0x40) = v0;                             // 0x006d5ce4: sd $v0, 0x40($s1)
    *(uint32_t*)((s1) + 0x14) = 0;                              // 0x006d5ce8: sw $zero, 0x14($s1)
label_0x6d5cec:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006d5cec: ld $ra, 0x60($sp)
label_0x6d5cf0:
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006d5cf0: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d5cf4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d5cf8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d5cfc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d5d00: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d5d04: ld $s0, 0($sp)
    return;                                                     // 0x006d5d08: jr $ra
    sp = sp + 0x70;                                             // 0x006d5d0c: addiu $sp, $sp, 0x70
}