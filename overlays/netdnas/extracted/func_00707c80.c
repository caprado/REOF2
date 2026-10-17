void func_00707c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00707c80: addiu $sp, $sp, -0x20
    if (a3 == 0) goto label_0x707c98;                           // 0x00707c84: beqz $a3, 0x707c98
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00707c88: sd $ra, 0x10($sp)
    v0 = *(int32_t*)(a3);                                       // 0x00707c8c: lw $v0, 0($a3)
    if (v0 != 0) { t3 = *(int32_t*)((a3) + 4); goto label_0x707ca0; }  // 0x00707c90: bnezl $v0, 0x707ca0
    /* (delay slot executed only when the branch above is taken) */  // 0x00707c94: lw $t3, 4($a3)
label_0x707c98:
    goto label_0x707d34;                                        // 0x00707c98: b 0x707d34
    v0 = 0x804;                                                 // 0x00707c9c: addiu $v0, $zero, 0x804
label_0x707ca0:
    a3 = v0;                                                    // 0x00707ca0: move $a3, $v0
    *(uint32_t*)(sp) = a3;                                      // 0x00707ca4: sw $a3, 0($sp)
    v1 = 0xff;                                                  // 0x00707ca8: addiu $v1, $zero, 0xff
    *(uint32_t*)((sp) + 4) = t3;                                // 0x00707cac: sw $t3, 4($sp)
    t4 = 0;                                                     // 0x00707cb0: move $t4, $zero
    v0 = *(uint8_t*)(a3);                                       // 0x00707cb4: lbu $v0, 0($a3)
    v0 = v0 & 0x80;                                             // 0x00707cb8: andi $v0, $v0, 0x80
    goto label_0x707cd0;                                        // 0x00707cbc: b 0x707cd0
    if (v0 != 0) t4 = v1;                                       // 0x00707cc0: movn $t4, $v1, $v0
    /* nop */                                                   // 0x00707cc4: nop 
label_0x707cc8:
    *(uint32_t*)((sp) + 4) = t3;                                // 0x00707cc8: sw $t3, 4($sp)
    *(uint32_t*)(sp) = a3;                                      // 0x00707ccc: sw $a3, 0($sp)
label_0x707cd0:
    t0 = *(int32_t*)((sp) + 4);                                 // 0x00707cd0: lw $t0, 4($sp)
    v0 = ((unsigned)t0 < (unsigned)2) ? 1 : 0;                  // 0x00707cd4: sltiu $v0, $t0, 2
    if (v0 != 0) goto label_0x707d28;                           // 0x00707cd8: bnez $v0, 0x707d28
    t3 = t0 + -1;                                               // 0x00707cdc: addiu $t3, $t0, -1
    a3 = *(int32_t*)(sp);                                       // 0x00707ce0: lw $a3, 0($sp)
    v0 = *(uint8_t*)(a3);                                       // 0x00707ce4: lbu $v0, 0($a3)
    if (v0 != t4) goto label_0x707d2c;                          // 0x00707ce8: bne $v0, $t4, 0x707d2c
    t2 = a3;                                                    // 0x00707cec: move $t2, $a3
    v0 = *(uint8_t*)((a3) + 1);                                 // 0x00707cf0: lbu $v0, 1($a3)
    v1 = t4 ^ 0xff;                                             // 0x00707cf4: xori $v1, $t4, 0xff
    v0 = v0 & 0x80;                                             // 0x00707cf8: andi $v0, $v0, 0x80
    if (v0 == 0) goto label_0x707d18;                           // 0x00707cfc: beqz $v0, 0x707d18
    t1 = ((unsigned)v1 < (unsigned)1) ? 1 : 0;                  // 0x00707d00: sltiu $t1, $v1, 1
    if (v1 != 0) goto label_0x707d2c;                           // 0x00707d04: bnez $v1, 0x707d2c
    /* nop */                                                   // 0x00707d08: nop 
    goto label_0x707cc8;                                        // 0x00707d0c: b 0x707cc8
    a3 = t2 + 1;                                                // 0x00707d10: addiu $a3, $t2, 1
    /* nop */                                                   // 0x00707d14: nop 
label_0x707d18:
    if (t1 == 0) { a3 = t2 + 1; goto label_0x707cc8; }          // 0x00707d18: beqzl $t1, 0x707cc8
    /* (delay slot executed only when the branch above is taken) */  // 0x00707d1c: addiu $a3, $t2, 1
    goto label_0x707d2c;                                        // 0x00707d20: b 0x707d2c
    /* nop */                                                   // 0x00707d24: nop 
label_0x707d28:
    a3 = *(int32_t*)(sp);                                       // 0x00707d28: lw $a3, 0($sp)
label_0x707d2c:
    func_00705a08();  // 705a08                                 // 0x00707d2c: jal 0x705a08
    /* nop */                                                   // 0x00707d30: nop 
label_0x707d34:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00707d34: ld $ra, 0x10($sp)
    return;                                                     // 0x00707d38: jr $ra
    sp = sp + 0x20;                                             // 0x00707d3c: addiu $sp, $sp, 0x20
}