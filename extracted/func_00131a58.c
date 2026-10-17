void func_00131a58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00131a58: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00131a5c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00131a60: sd $ra, 8($sp)
    func_001261a0();  // 1261a0                                 // 0x00131a64: jal 0x1261a0
    s0 = a0;                                                    // 0x00131a68: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x00131a6c: lw $a0, 0xc($s0)
    func_0012c3a8();  // 12c3a8                                 // 0x00131a70: jal 0x12c3a8
    a1 = 0;                                                     // 0x00131a74: move $a1, $zero
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x00131a78: lw $a0, 0xc($s0)
    func_0012c3c0();  // 12c3c0                                 // 0x00131a7c: jal 0x12c3c0
    a1 = 0;                                                     // 0x00131a80: move $a1, $zero
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x00131a84: lw $a0, 0xc($s0)
    func_0013e918();  // 13e918                                 // 0x00131a88: jal 0x13e918
    a1 = 1;                                                     // 0x00131a8c: addiu $a1, $zero, 1
    func_0012c970();  // 12c970                                 // 0x00131a90: jal 0x12c970
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00131a94: lw $a0, 4($s0)
    v1 = *(int8_t*)((s0) + 2);                                  // 0x00131a98: lb $v1, 2($s0)
    v0 = 2;                                                     // 0x00131a9c: addiu $v0, $zero, 2
    if (v1 != v0) { a0 = *(int32_t*)((s0) + 0x74); goto label_0x131acc; }  // 0x00131aa0: bnel $v1, $v0, 0x131acc
    /* (delay slot executed only when the branch above is taken) */  // 0x00131aa4: lw $a0, 0x74($s0)
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x00131aa8: lw $a0, 0x14($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0x74); goto label_0x131acc; }  // 0x00131aac: beqzl $a0, 0x131acc
    /* (delay slot executed only when the branch above is taken) */  // 0x00131ab0: lw $a0, 0x74($s0)
    v1 = *(int32_t*)(a0);                                       // 0x00131ab4: lw $v1, 0($a0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x00131ab8: sw $zero, 0x14($s0)
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x00131abc: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x00131ac0: jalr $v0
    /* nop */                                                   // 0x00131ac4: nop 
    a0 = *(int32_t*)((s0) + 0x74);                              // 0x00131ac8: lw $a0, 0x74($s0)
label_0x131acc:
    if (a0 == 0) { *(uint8_t*)((s0) + 0xac) = 0; goto label_0x131ae0; }  // 0x00131acc: beqzl $a0, 0x131ae0
    /* (delay slot executed only when the branch above is taken) */  // 0x00131ad0: sb $zero, 0xac($s0)
    func_001227a8();  // 1227a8                                 // 0x00131ad4: jal 0x1227a8
    /* nop */                                                   // 0x00131ad8: nop 
    *(uint8_t*)((s0) + 0xac) = 0;                               // 0x00131adc: sb $zero, 0xac($s0)
label_0x131ae0:
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x00131ae0: sw $zero, 0x14($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00131ae4: sb $zero, 1($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00131ae8: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00131aec: ld $s0, 0($sp)
    return func_001261b8();  // Tail call                       // 0x00131af0: j 0x1261b8
    sp = sp + 0x10;                                             // 0x00131af4: addiu $sp, $sp, 0x10
}