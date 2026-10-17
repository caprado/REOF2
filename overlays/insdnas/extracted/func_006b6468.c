void func_006b6468() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b6468: addiu $sp, $sp, -0x10
    v0 = 0;                                                     // 0x006b646c: move $v0, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006b6470: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b6474: move $s0, $a0
    if (s0 == 0) goto label_0x6b64e4;                           // 0x006b6478: beqz $s0, 0x6b64e4
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006b647c: sd $ra, 8($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006b6480: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x6b64a0;                           // 0x006b6484: beqz $v0, 0x6b64a0
    a0 = v0;                                                    // 0x006b6488: move $a0, $v0
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006b648c: lw $a2, 0xc($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006b6490: jal 0x6c8d20
    a1 = 0;                                                     // 0x006b6494: move $a1, $zero
    func_006c8e58();  // 6c8e58                                 // 0x006b6498: jal 0x6c8e58
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006b649c: lw $a0, 8($s0)
label_0x6b64a0:
    a0 = *(int32_t*)(s0);                                       // 0x006b64a0: lw $a0, 0($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 4); goto label_0x6b64c4; }  // 0x006b64a4: beqzl $a0, 0x6b64c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b64a8: lw $a0, 4($s0)
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006b64ac: lw $a2, 0xc($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006b64b0: jal 0x6c8d20
    a1 = 0;                                                     // 0x006b64b4: move $a1, $zero
    func_006c8e58();  // 6c8e58                                 // 0x006b64b8: jal 0x6c8e58
    a0 = *(int32_t*)(s0);                                       // 0x006b64bc: lw $a0, 0($s0)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006b64c0: lw $a0, 4($s0)
label_0x6b64c4:
    if (a0 == 0) goto label_0x6b64e4;                           // 0x006b64c4: beqz $a0, 0x6b64e4
    v0 = 0;                                                     // 0x006b64c8: move $v0, $zero
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006b64cc: lw $a2, 0xc($s0)
    func_006c8d20();  // 6c8d20                                 // 0x006b64d0: jal 0x6c8d20
    a1 = 0;                                                     // 0x006b64d4: move $a1, $zero
    func_006c8e58();  // 6c8e58                                 // 0x006b64d8: jal 0x6c8e58
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006b64dc: lw $a0, 4($s0)
    v0 = 0;                                                     // 0x006b64e0: move $v0, $zero
label_0x6b64e4:
    s0 = *(int64_t*)(sp);                                       // 0x006b64e4: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006b64e8: ld $ra, 8($sp)
    return;                                                     // 0x006b64ec: jr $ra
    sp = sp + 0x10;                                             // 0x006b64f0: addiu $sp, $sp, 0x10
}