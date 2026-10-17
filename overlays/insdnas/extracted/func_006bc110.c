void func_006bc110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bc110: addiu $sp, $sp, -0x20
    v0 = 0;                                                     // 0x006bc114: move $v0, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bc118: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006bc11c: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006bc120: sd $ra, 0x18($sp)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006bc124: lw $v1, 4($s0)
    if (v1 == 0) goto label_0x6bc1dc;                           // 0x006bc128: beqz $v1, 0x6bc1dc
    a0 = sp;                                                    // 0x006bc12c: move $a0, $sp
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006bc130: lw $a2, 0xc($s0)
    func_006b72d0();  // 6b72d0                                 // 0x006bc134: jal 0x6b72d0
    a1 = sp + 4;                                                // 0x006bc138: addiu $a1, $sp, 4
    if (v0 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x6bc1e0; }  // 0x006bc13c: bnezl $v0, 0x6bc1e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc140: ld $s0, 0x10($sp)
    a1 = *(int32_t*)(sp);                                       // 0x006bc144: lw $a1, 0($sp)
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006bc148: lw $a2, 0x10($s0)
    v0 = ((unsigned)a2 < (unsigned)a1) ? 1 : 0;                 // 0x006bc14c: sltu $v0, $a2, $a1
    if (v0 == 0) { t1 = *(int32_t*)((s0) + 4); goto label_0x6bc198; }  // 0x006bc150: beqzl $v0, 0x6bc198
    /* (delay slot executed only when the branch above is taken) */  // 0x006bc154: lw $t1, 4($s0)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006bc158: lw $v0, 0x14($s0)
    if (v0 == 0) goto label_0x6bc174;                           // 0x006bc15c: beqz $v0, 0x6bc174
    a0 = v0;                                                    // 0x006bc160: move $a0, $v0
    func_006c8d20();  // 6c8d20                                 // 0x006bc164: jal 0x6c8d20
    a1 = 0;                                                     // 0x006bc168: move $a1, $zero
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006bc16c: lw $v0, 0x14($s0)
    a1 = *(int32_t*)(sp);                                       // 0x006bc170: lw $a1, 0($sp)
label_0x6bc174:
    func_006c8de8();  // 6c8de8                                 // 0x006bc174: jal 0x6c8de8
    a0 = v0;                                                    // 0x006bc178: move $a0, $v0
    v1 = v0;                                                    // 0x006bc17c: move $v1, $v0
    v0 = 0x803;                                                 // 0x006bc180: addiu $v0, $zero, 0x803
    if (v1 == 0) goto label_0x6bc1dc;                           // 0x006bc184: beqz $v1, 0x6bc1dc
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x006bc188: sw $v1, 0x14($s0)
    a1 = *(int32_t*)(sp);                                       // 0x006bc18c: lw $a1, 0($sp)
    *(uint32_t*)((s0) + 0x10) = a1;                             // 0x006bc190: sw $a1, 0x10($s0)
    t1 = *(int32_t*)((s0) + 4);                                 // 0x006bc194: lw $t1, 4($s0)
label_0x6bc198:
    a2 = a1;                                                    // 0x006bc198: move $a2, $a1
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x006bc19c: lw $a0, 0x14($s0)
    a3 = sp + 4;                                                // 0x006bc1a0: addiu $a3, $sp, 4
    t0 = *(int32_t*)((s0) + 0xc);                               // 0x006bc1a4: lw $t0, 0xc($s0)
    a1 = sp;                                                    // 0x006bc1a8: move $a1, $sp
    func_006b74b0();  // 6b74b0                                 // 0x006bc1ac: jal 0x6b74b0
    t1 = t1 + -1;                                               // 0x006bc1b0: addiu $t1, $t1, -1
    a0 = *(int32_t*)(s0);                                       // 0x006bc1b4: lw $a0, 0($s0)
    func_006c4830();  // 6c4830                                 // 0x006bc1b8: jal 0x6c4830
    a1 = 1;                                                     // 0x006bc1bc: addiu $a1, $zero, 1
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006bc1c0: sw $zero, 4($s0)
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006bc1c4: lw $a0, 0x1c($s0)
    a1 = *(int32_t*)((s0) + 0x14);                              // 0x006bc1c8: lw $a1, 0x14($s0)
    v1 = *(int32_t*)(a0);                                       // 0x006bc1cc: lw $v1, 0($a0)
    v0 = *(int32_t*)(v1);                                       // 0x006bc1d0: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006bc1d4: jalr $v0
    a2 = *(int32_t*)(sp);                                       // 0x006bc1d8: lw $a2, 0($sp)
label_0x6bc1dc:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bc1dc: ld $s0, 0x10($sp)
label_0x6bc1e0:
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006bc1e0: ld $ra, 0x18($sp)
    return;                                                     // 0x006bc1e4: jr $ra
    sp = sp + 0x20;                                             // 0x006bc1e8: addiu $sp, $sp, 0x20
}