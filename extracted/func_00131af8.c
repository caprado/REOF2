void func_00131af8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00131af8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00131afc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00131b00: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00131b04: sd $s1, 8($sp)
    if (s0 != 0) goto label_0x131b30;                           // 0x00131b08: bnez $s0, 0x131b30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00131b0c: sd $ra, 0x10($sp)
    a0 = 0x22 << 16;                                            // 0x00131b10: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x00131b14: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00131b18: ld $s1, 8($sp)
    a0 = 0x002237a0;  // a0 + 0x37a0                            // 0x00131b1c: addiu $a0, $a0, 0x37a0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00131b20: ld $ra, 0x10($sp)
    return func_00127d90();  // Tail call                       // 0x00131b24: j 0x127d90
    sp = sp + 0x20;                                             // 0x00131b28: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00131b2c: nop 
label_0x131b30:
    v0 = 0x20 << 16;                                            // 0x00131b30: lui $v0, 0x20
    s1 = 0x00201d98;  // v0 + 0x1d98                            // 0x00131b34: addiu $s1, $v0, 0x1d98
    v1 = g_00201d98;  // Global at 0x00201d98                   // 0x00131b38: lw $v1, 0($s1)
    if (v1 == 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x131b5c; }  // 0x00131b3c: beqzl $v1, 0x131b5c
    /* (delay slot executed only when the branch above is taken) */  // 0x00131b40: lw $a0, 8($s0)
    func_0012c970();  // 12c970                                 // 0x00131b44: jal 0x12c970
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00131b48: lw $a0, 4($s0)
    v0 = g_00201d98;  // Global at 0x00201d98                   // 0x00131b4c: lw $v0, 0($s1)
    /* call function at address in v0 */                        // 0x00131b50: jalr $v0
    a0 = s0;                                                    // 0x00131b54: move $a0, $s0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00131b58: lw $a0, 8($s0)
label_0x131b5c:
    if (a0 == 0) { v1 = *(int8_t*)((s0) + 2); goto label_0x131b70; }  // 0x00131b5c: beqzl $a0, 0x131b70
    /* (delay slot executed only when the branch above is taken) */  // 0x00131b60: lb $v1, 2($s0)
    func_001301e0();  // 1301e0                                 // 0x00131b64: jal 0x1301e0
    /* nop */                                                   // 0x00131b68: nop 
    v1 = *(int8_t*)((s0) + 2);                                  // 0x00131b6c: lb $v1, 2($s0)
label_0x131b70:
    v0 = 4;                                                     // 0x00131b70: addiu $v0, $zero, 4
    if (v1 != v0) { a0 = s0; goto label_0x131ba4; }             // 0x00131b74: bnel $v1, $v0, 0x131ba4
    /* (delay slot executed only when the branch above is taken) */  // 0x00131b78: move $a0, $s0
    func_0013cc38();  // 13cc38                                 // 0x00131b7c: jal 0x13cc38
    a0 = *(int32_t*)((s0) + 0x94);                              // 0x00131b80: lw $a0, 0x94($s0)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x00131b84: lw $v0, 0x14($s0)
    if (v0 == 0) goto label_0x131ba0;                           // 0x00131b88: beqz $v0, 0x131ba0
    a0 = v0;                                                    // 0x00131b8c: move $a0, $v0
    v0 = *(int32_t*)(v0);                                       // 0x00131b90: lw $v0, 0($v0)
    v1 = *(int32_t*)((v0) + 0x14);                              // 0x00131b94: lw $v1, 0x14($v0)
    /* call function at address in v1 */                        // 0x00131b98: jalr $v1
    /* nop */                                                   // 0x00131b9c: nop 
label_0x131ba0:
    a0 = s0;                                                    // 0x00131ba0: move $a0, $s0
label_0x131ba4:
    s0 = *(int64_t*)(sp);                                       // 0x00131ba4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00131ba8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00131bac: ld $ra, 0x10($sp)
    return func_00131a58();  // Tail call                       // 0x00131bb0: j 0x131a58
    sp = sp + 0x20;                                             // 0x00131bb4: addiu $sp, $sp, 0x20
}