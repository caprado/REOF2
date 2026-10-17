void func_006b6ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b6ba0: addiu $sp, $sp, -0x10
    t0 = a0;                                                    // 0x006b6ba4: move $t0, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006b6ba8: sd $ra, 0($sp)
    v1 = 0x6c << 16;                                            // 0x006b6bac: lui $v1, 0x6c
    a0 = 0x14;                                                  // 0x006b6bb0: addiu $a0, $zero, 0x14
    t1 = 0x006c62b8;  // v1 + 0x62b8                            // 0x006b6bb4: addiu $t1, $v1, 0x62b8
    v0 = *(int32_t*)((a1) + 4);                                 // 0x006b6bb8: lw $v0, 4($a1)
    a2 = *(int32_t*)(a2);                                       // 0x006b6bbc: lw $a2, 0($a2)
    a3 = v0 << 3;                                               // 0x006b6bc0: sll $a3, $v0, 3
    if (a2 != a0) goto label_0x6b6be8;                          // 0x006b6bc4: bne $a2, $a0, 0x6b6be8
    *(uint32_t*)(t0) = a2;                                      // 0x006b6bc8: sw $a2, 0($t0)
    v0 = 0x6c << 16;                                            // 0x006b6bcc: lui $v0, 0x6c
    v1 = 0x6b << 16;                                            // 0x006b6bd0: lui $v1, 0x6b
    v0 = 0x006c51c0;  // v0 + 0x51c0                            // 0x006b6bd4: addiu $v0, $v0, 0x51c0
    v1 = 0x006b6c58;  // v1 + 0x6c58                            // 0x006b6bd8: addiu $v1, $v1, 0x6c58
    *(uint32_t*)((t0) + 4) = v0;                                // 0x006b6bdc: sw $v0, 4($t0)
    goto label_0x6b6bf0;                                        // 0x006b6be0: b 0x6b6bf0
    *(uint32_t*)((t0) + 8) = v1;                                // 0x006b6be4: sw $v1, 8($t0)
label_0x6b6be8:
    goto label_0x6b6c4c;                                        // 0x006b6be8: b 0x6b6c4c
    v0 = 9;                                                     // 0x006b6bec: addiu $v0, $zero, 9
label_0x6b6bf0:
    v0 = 0xc0;                                                  // 0x006b6bf0: addiu $v0, $zero, 0xc0
    if (a3 == v0) goto label_0x6b6c30;                          // 0x006b6bf4: beq $a3, $v0, 0x6b6c30
    v0 = (a3 < 0xc1) ? 1 : 0;                                   // 0x006b6bf8: slti $v0, $a3, 0xc1
    if (v0 == 0) goto label_0x6b6c18;                           // 0x006b6bfc: beqz $v0, 0x6b6c18
    v0 = 0x100;                                                 // 0x006b6c00: addiu $v0, $zero, 0x100
    v0 = 0x80;                                                  // 0x006b6c04: addiu $v0, $zero, 0x80
    if (a3 == v0) goto label_0x6b6c28;                          // 0x006b6c08: beq $a3, $v0, 0x6b6c28
    v0 = 0x6c << 16;                                            // 0x006b6c0c: lui $v0, 0x6c
    goto label_0x6b6c44;                                        // 0x006b6c10: b 0x6b6c44
    /* nop */                                                   // 0x006b6c14: nop 
label_0x6b6c18:
    if (a3 == v0) goto label_0x6b6c40;                          // 0x006b6c18: beq $a3, $v0, 0x6b6c40
    v0 = 0x6c << 16;                                            // 0x006b6c1c: lui $v0, 0x6c
    goto label_0x6b6c44;                                        // 0x006b6c20: b 0x6b6c44
    /* nop */                                                   // 0x006b6c24: nop 
label_0x6b6c28:
    goto label_0x6b6c44;                                        // 0x006b6c28: b 0x6b6c44
    t1 = 0x006c64f0;  // v0 + 0x64f0                            // 0x006b6c2c: addiu $t1, $v0, 0x64f0
label_0x6b6c30:
    v0 = 0x6c << 16;                                            // 0x006b6c30: lui $v0, 0x6c
    goto label_0x6b6c44;                                        // 0x006b6c34: b 0x6b6c44
    t1 = 0x006c7050;  // v0 + 0x7050                            // 0x006b6c38: addiu $t1, $v0, 0x7050
    /* nop */                                                   // 0x006b6c3c: nop 
label_0x6b6c40:
    t1 = 0x006c7bd8;  // v0 + 0x7bd8                            // 0x006b6c40: addiu $t1, $v0, 0x7bd8
label_0x6b6c44:
    /* call function at address in t1 */                        // 0x006b6c44: jalr $t1
    a0 = t0;                                                    // 0x006b6c48: move $a0, $t0
label_0x6b6c4c:
    ra = *(int64_t*)(sp);                                       // 0x006b6c4c: ld $ra, 0($sp)
    return;                                                     // 0x006b6c50: jr $ra
    sp = sp + 0x10;                                             // 0x006b6c54: addiu $sp, $sp, 0x10
}