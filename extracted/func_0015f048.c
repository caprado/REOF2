void func_0015f048() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0015f048: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0015f04c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0015f050: sd $ra, 8($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015f054: jal 0x15fc80
    s0 = a0;                                                    // 0x0015f058: move $s0, $a0
    if (v0 != 0) goto label_0x15f080;                           // 0x0015f05c: bnez $v0, 0x15f080
    a0 = s0;                                                    // 0x0015f060: move $a0, $s0
    a0 = 0x22 << 16;                                            // 0x0015f064: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x0015f068: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015f06c: ld $ra, 8($sp)
    a0 = 0x00227a20;  // a0 + 0x7a20                            // 0x0015f070: addiu $a0, $a0, 0x7a20
    return func_00163410();  // Tail call                       // 0x0015f074: j 0x163410
    sp = sp + 0x10;                                             // 0x0015f078: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0015f07c: nop 
label_0x15f080:
    func_0015efb0();  // 15efb0                                 // 0x0015f080: jal 0x15efb0
    /* nop */                                                   // 0x0015f084: nop 
    a0 = s0;                                                    // 0x0015f088: move $a0, $s0
    func_001627b8();  // 1627b8                                 // 0x0015f08c: jal 0x1627b8
    a1 = 0;                                                     // 0x0015f090: move $a1, $zero
    *(uint32_t*)((s0) + 0x74) = 0;                              // 0x0015f094: sw $zero, 0x74($s0)
    a0 = *(int32_t*)((s0) + 0x4c);                              // 0x0015f098: lw $a0, 0x4c($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0015f09c: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0015f0a0: ld $s0, 0($sp)
    return func_0013cc38();  // Tail call                       // 0x0015f0a4: j 0x13cc38
    sp = sp + 0x10;                                             // 0x0015f0a8: addiu $sp, $sp, 0x10
}