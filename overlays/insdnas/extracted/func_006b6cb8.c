void func_006b6cb8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b6cb8: addiu $sp, $sp, -0x10
    t0 = a0;                                                    // 0x006b6cbc: move $t0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006b6cc0: sd $ra, 0($sp)
    v1 = 0x6c << 16;                                            // 0x006b6cc4: lui $v1, 0x6c
    a0 = 0x14;                                                  // 0x006b6cc8: addiu $a0, $zero, 0x14
    t1 = 0x006c62b8;  // v1 + 0x62b8                            // 0x006b6ccc: addiu $t1, $v1, 0x62b8
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006b6cd0: lw $v0, 4($a1)
    a2 = *(int32_t*)(a2);                                       // 0x006b6cd4: lw $a2, 0($a2)
    a3 = v0 << 3;                                               // 0x006b6cd8: sll $a3, $v0, 3
    if (a2 != a0) goto label_0x6b6d00;                          // 0x006b6cdc: bne $a2, $a0, 0x6b6d00
    *(uint32_t*)(t0) = a2;                                      // 0x006b6ce0: sw $a2, 0($t0)
    v0 = 0x6b << 16;                                            // 0x006b6ce4: lui $v0, 0x6b
    v1 = 0x6c << 16;                                            // 0x006b6ce8: lui $v1, 0x6c
    v0 = 0x006b6d90;  // v0 + 0x6d90                            // 0x006b6cec: addiu $v0, $v0, 0x6d90
    v1 = 0x006c5a40;  // v1 + 0x5a40                            // 0x006b6cf0: addiu $v1, $v1, 0x5a40
    *(uint32_t*)((t0) + 4) = v0;                                // 0x006b6cf4: sw $v0, 4($t0)
    goto label_0x6b6d08;                                        // 0x006b6cf8: b 0x6b6d08
    *(uint32_t*)((t0) + 8) = v1;                                // 0x006b6cfc: sw $v1, 8($t0)
label_0x6b6d00:
    goto label_0x6b6d64;                                        // 0x006b6d00: b 0x6b6d64
    v0 = 9;                                                     // 0x006b6d04: addiu $v0, $zero, 9
label_0x6b6d08:
    v0 = 0xc0;                                                  // 0x006b6d08: addiu $v0, $zero, 0xc0
    if (a3 == v0) goto label_0x6b6d48;                          // 0x006b6d0c: beq $a3, $v0, 0x6b6d48
    v0 = (a3 < 0xc1) ? 1 : 0;                                   // 0x006b6d10: slti $v0, $a3, 0xc1
    if (v0 == 0) goto label_0x6b6d30;                           // 0x006b6d14: beqz $v0, 0x6b6d30
    v0 = 0x100;                                                 // 0x006b6d18: addiu $v0, $zero, 0x100
    v0 = 0x80;                                                  // 0x006b6d1c: addiu $v0, $zero, 0x80
    if (a3 == v0) goto label_0x6b6d40;                          // 0x006b6d20: beq $a3, $v0, 0x6b6d40
    v0 = 0x6c << 16;                                            // 0x006b6d24: lui $v0, 0x6c
    goto label_0x6b6d5c;                                        // 0x006b6d28: b 0x6b6d5c
    /* nop */                                                   // 0x006b6d2c: nop 
label_0x6b6d30:
    if (a3 == v0) goto label_0x6b6d58;                          // 0x006b6d30: beq $a3, $v0, 0x6b6d58
    v0 = 0x6c << 16;                                            // 0x006b6d34: lui $v0, 0x6c
    goto label_0x6b6d5c;                                        // 0x006b6d38: b 0x6b6d5c
    /* nop */                                                   // 0x006b6d3c: nop 
label_0x6b6d40:
    goto label_0x6b6d5c;                                        // 0x006b6d40: b 0x6b6d5c
    t1 = 0x006c64f0;  // v0 + 0x64f0                            // 0x006b6d44: addiu $t1, $v0, 0x64f0
label_0x6b6d48:
    v0 = 0x6c << 16;                                            // 0x006b6d48: lui $v0, 0x6c
    goto label_0x6b6d5c;                                        // 0x006b6d4c: b 0x6b6d5c
    t1 = 0x006c7050;  // v0 + 0x7050                            // 0x006b6d50: addiu $t1, $v0, 0x7050
    /* nop */                                                   // 0x006b6d54: nop 
label_0x6b6d58:
    t1 = 0x006c7bd8;  // v0 + 0x7bd8                            // 0x006b6d58: addiu $t1, $v0, 0x7bd8
label_0x6b6d5c:
    /* call function at address in t1 */                        // 0x006b6d5c: jalr $t1
    a0 = t0;                                                    // 0x006b6d60: move $a0, $t0
label_0x6b6d64:
    ra = *(int64_t*)(sp);                                       // 0x006b6d64: ld $ra, 0($sp)
    return;                                                     // 0x006b6d68: jr $ra
    sp = sp + 0x10;                                             // 0x006b6d6c: addiu $sp, $sp, 0x10
}