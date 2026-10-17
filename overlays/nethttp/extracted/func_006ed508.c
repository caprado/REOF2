void func_006ed508() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006ed508: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006ed50c: sd $s1, 0x20($sp)
    s1 = a0;                                                    // 0x006ed510: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006ed514: sd $s2, 0x30($sp)
    v0 = s1 + 0x68;                                             // 0x006ed518: addiu $v0, $s1, 0x68
    v1 = s1 + 0x74;                                             // 0x006ed51c: addiu $v1, $s1, 0x74
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006ed520: sd $s0, 0x10($sp)
    s2 = 1;                                                     // 0x006ed524: addiu $s2, $zero, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006ed528: sd $ra, 0x40($sp)
    s0 = sp;                                                    // 0x006ed52c: move $s0, $sp
    *(uint32_t*)(sp) = v0;                                      // 0x006ed530: sw $v0, 0($sp)
    *(uint32_t*)((sp) + 4) = v1;                                // 0x006ed534: sw $v1, 4($sp)
label_0x6ed538:
    v1 = *(int32_t*)(s0);                                       // 0x006ed538: lw $v1, 0($s0)
    s2 = s2 + -1;                                               // 0x006ed53c: addiu $s2, $s2, -1
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006ed540: lw $v0, 8($v1)
    if (v0 == 0) goto label_0x6ed560;                           // 0x006ed544: beqz $v0, 0x6ed560
    a0 = v0;                                                    // 0x006ed548: move $a0, $v0
    func_006d4170();  // 6d4170                                 // 0x006ed54c: jal 0x6d4170
    /* nop */                                                   // 0x006ed550: nop 
    v0 = *(int32_t*)(s0);                                       // 0x006ed554: lw $v0, 0($s0)
    *(uint32_t*)((v0) + 8) = 0;                                 // 0x006ed558: sw $zero, 8($v0)
    v1 = *(int32_t*)(s0);                                       // 0x006ed55c: lw $v1, 0($s0)
label_0x6ed560:
    v0 = *(int32_t*)((v1) + 4);                                 // 0x006ed560: lw $v0, 4($v1)
    if (v0 == 0) goto label_0x6ed588;                           // 0x006ed564: beqz $v0, 0x6ed588
    a0 = v0;                                                    // 0x006ed568: move $a0, $v0
    v0 = *(int32_t*)((s1) + 0x80);                              // 0x006ed56c: lw $v0, 0x80($s1)
    /* call function at address in v0 */                        // 0x006ed570: jalr $v0
    /* nop */                                                   // 0x006ed574: nop 
    v1 = *(int32_t*)(s0);                                       // 0x006ed578: lw $v1, 0($s0)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x006ed57c: sw $zero, 4($v1)
    v0 = *(int32_t*)(s0);                                       // 0x006ed580: lw $v0, 0($s0)
    *(uint32_t*)(v0) = 0;                                       // 0x006ed584: sw $zero, 0($v0)
label_0x6ed588:
    if (s2 >= 0) goto label_0x6ed538;                           // 0x006ed588: bgez $s2, 0x6ed538
    s0 = s0 + 4;                                                // 0x006ed58c: addiu $s0, $s0, 4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006ed590: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006ed594: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006ed598: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006ed59c: ld $s0, 0x10($sp)
    return;                                                     // 0x006ed5a0: jr $ra
    sp = sp + 0x50;                                             // 0x006ed5a4: addiu $sp, $sp, 0x50
}