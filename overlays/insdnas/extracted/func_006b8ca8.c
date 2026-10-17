void func_006b8ca8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b8ca8: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b8cac: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b8cb0: move $s1, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b8cb4: sd $s3, 0x18($sp)
    s3 = 0;                                                     // 0x006b8cb8: move $s3, $zero
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b8cbc: sd $s4, 0x20($sp)
    s4 = a0;                                                    // 0x006b8cc0: move $s4, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006b8cc4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b8cc8: sd $s2, 0x10($sp)
    if (a3 == 0) goto label_0x6b8d34;                           // 0x006b8ccc: beqz $a3, 0x6b8d34
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006b8cd0: sd $ra, 0x28($sp)
    v0 = *(int32_t*)(a3);                                       // 0x006b8cd4: lw $v0, 0($a3)
    if (s1 != v0) goto label_0x6b8d34;                          // 0x006b8cd8: bne $s1, $v0, 0x6b8d34
    /* nop */                                                   // 0x006b8cdc: nop 
    v1 = *(int32_t*)((a3) + 8);                                 // 0x006b8ce0: lw $v1, 8($a3)
    if (v1 == 0) goto label_0x6b8d34;                           // 0x006b8ce4: beqz $v1, 0x6b8d34
    v0 = 0x1c;                                                  // 0x006b8ce8: addiu $v0, $zero, 0x1c
    if (s1 == v0) goto label_0x6b8d08;                          // 0x006b8cec: beq $s1, $v0, 0x6b8d08
    v0 = 0x1e;                                                  // 0x006b8cf0: addiu $v0, $zero, 0x1e
    if (s1 == v0) { v0 = *(int32_t*)((a3) + 4); goto label_0x6b8d18; }  // 0x006b8cf4: beql $s1, $v0, 0x6b8d18
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8cf8: lw $v0, 4($a3)
    goto label_0x6b8d1c;                                        // 0x006b8cfc: b 0x6b8d1c
    s0 = *(int32_t*)((a3) + 4);                                 // 0x006b8d00: lw $s0, 4($a3)
    /* nop */                                                   // 0x006b8d04: nop 
label_0x6b8d08:
    v0 = *(int32_t*)((a3) + 4);                                 // 0x006b8d08: lw $v0, 4($a3)
    goto label_0x6b8d1c;                                        // 0x006b8d0c: b 0x6b8d1c
    s0 = v0 << 2;                                               // 0x006b8d10: sll $s0, $v0, 2
    /* nop */                                                   // 0x006b8d14: nop 
label_0x6b8d18:
    s0 = v0 << 1;                                               // 0x006b8d18: sll $s0, $v0, 1
label_0x6b8d1c:
    a3 = v1;                                                    // 0x006b8d1c: move $a3, $v1
    t0 = s0;                                                    // 0x006b8d20: move $t0, $s0
    a0 = s4;                                                    // 0x006b8d24: move $a0, $s4
    func_006b6ed8();  // 6b6ed8                                 // 0x006b8d28: jal 0x6b6ed8
    a1 = s1;                                                    // 0x006b8d2c: move $a1, $s1
    s3 = v0;                                                    // 0x006b8d30: move $s3, $v0
label_0x6b8d34:
    if (s3 == 0) goto label_0x6b8dc4;                           // 0x006b8d34: beqz $s3, 0x6b8dc4
    v0 = 0x6e << 16;                                            // 0x006b8d38: lui $v0, 0x6e
    v1 = 0x14;                                                  // 0x006b8d3c: addiu $v1, $zero, 0x14
    if (s1 == v1) goto label_0x6b8d90;                          // 0x006b8d40: beq $s1, $v1, 0x6b8d90
    s2 = 0x006e0370;  // v0 + 0x370                             // 0x006b8d44: addiu $s2, $v0, 0x370
    v0 = ((unsigned)s1 < (unsigned)0x15) ? 1 : 0;               // 0x006b8d48: sltiu $v0, $s1, 0x15
    if (v0 == 0) goto label_0x6b8d70;                           // 0x006b8d4c: beqz $v0, 0x6b8d70
    v0 = 0x6e << 16;                                            // 0x006b8d50: lui $v0, 0x6e
    v0 = 0x6e << 16;                                            // 0x006b8d54: lui $v0, 0x6e
    v1 = 0x13;                                                  // 0x006b8d58: addiu $v1, $zero, 0x13
    if (s1 == v1) goto label_0x6b8d90;                          // 0x006b8d5c: beq $s1, $v1, 0x6b8d90
    s2 = 0x006e0360;  // v0 + 0x360                             // 0x006b8d60: addiu $s2, $v0, 0x360
    goto label_0x6b8d90;                                        // 0x006b8d64: b 0x6b8d90
    s2 = 0;                                                     // 0x006b8d68: move $s2, $zero
    /* nop */                                                   // 0x006b8d6c: nop 
label_0x6b8d70:
    v1 = 0x1c;                                                  // 0x006b8d70: addiu $v1, $zero, 0x1c
    if (s1 == v1) goto label_0x6b8d90;                          // 0x006b8d74: beq $s1, $v1, 0x6b8d90
    s2 = 0x006e0340;  // v0 + 0x340                             // 0x006b8d78: addiu $s2, $v0, 0x340
    v0 = 0x1e;                                                  // 0x006b8d7c: addiu $v0, $zero, 0x1e
    if (s1 != v0) { s2 = 0; goto label_0x6b8d90; }              // 0x006b8d80: bnel $s1, $v0, 0x6b8d90
    /* (delay slot executed only when the branch above is taken) */  // 0x006b8d84: move $s2, $zero
    v0 = 0x6e << 16;                                            // 0x006b8d88: lui $v0, 0x6e
    s2 = 0x006e0350;  // v0 + 0x350                             // 0x006b8d8c: addiu $s2, $v0, 0x350
label_0x6b8d90:
    if (s2 == 0) goto label_0x6b8dc8;                           // 0x006b8d90: beqz $s2, 0x6b8dc8
    v0 = s3;                                                    // 0x006b8d94: move $v0, $s3
    func_006c8e80();  // 6c8e80                                 // 0x006b8d98: jal 0x6c8e80
    a0 = s2;                                                    // 0x006b8d9c: move $a0, $s2
    s0 = v0 + 1;                                                // 0x006b8da0: addiu $s0, $v0, 1
    func_006c8dc8();  // 6c8dc8                                 // 0x006b8da4: jal 0x6c8dc8
    a0 = s0;                                                    // 0x006b8da8: move $a0, $s0
    if (v0 == 0) goto label_0x6b8dc4;                           // 0x006b8dac: beqz $v0, 0x6b8dc4
    *(uint32_t*)((s4) + 0x18) = v0;                             // 0x006b8db0: sw $v0, 0x18($s4)
    a0 = v0;                                                    // 0x006b8db4: move $a0, $v0
    a1 = s2;                                                    // 0x006b8db8: move $a1, $s2
    func_006c8d48();  // 6c8d48                                 // 0x006b8dbc: jal 0x6c8d48
    a2 = s0;                                                    // 0x006b8dc0: move $a2, $s0
label_0x6b8dc4:
    v0 = s3;                                                    // 0x006b8dc4: move $v0, $s3
label_0x6b8dc8:
    s0 = *(int64_t*)(sp);                                       // 0x006b8dc8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b8dcc: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b8dd0: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b8dd4: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b8dd8: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006b8ddc: ld $ra, 0x28($sp)
    return;                                                     // 0x006b8de0: jr $ra
    sp = sp + 0x30;                                             // 0x006b8de4: addiu $sp, $sp, 0x30
}