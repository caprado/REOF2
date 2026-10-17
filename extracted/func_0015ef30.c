void func_0015ef30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015ef30: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0015ef34: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0015ef38: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015ef3c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0015ef40: sd $ra, 0x10($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015ef44: jal 0x15fc80
    s1 = a1;                                                    // 0x0015ef48: move $s1, $a1
    if (v0 != 0) goto label_0x15ef70;                           // 0x0015ef4c: bnez $v0, 0x15ef70
    a0 = s0;                                                    // 0x0015ef50: move $a0, $s0
    a0 = 0x22 << 16;                                            // 0x0015ef54: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x0015ef58: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015ef5c: ld $s1, 8($sp)
    a0 = 0x002279d0;  // a0 + 0x79d0                            // 0x0015ef60: addiu $a0, $a0, 0x79d0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015ef64: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x0015ef68: j 0x163410
    sp = sp + 0x20;                                             // 0x0015ef6c: addiu $sp, $sp, 0x20
label_0x15ef70:
    func_0015efb0();  // 15efb0                                 // 0x0015ef70: jal 0x15efb0
    /* nop */                                                   // 0x0015ef74: nop 
    v0 = 2;                                                     // 0x0015ef78: addiu $v0, $zero, 2
    *(uint32_t*)((s0) + 0x128) = s1;                            // 0x0015ef7c: sw $s1, 0x128($s0)
    a0 = s0;                                                    // 0x0015ef80: move $a0, $s0
    *(uint32_t*)((s0) + 0x13c) = v0;                            // 0x0015ef84: sw $v0, 0x13c($s0)
    *(uint32_t*)((s0) + 0x140) = 0;                             // 0x0015ef88: sw $zero, 0x140($s0)
    *(uint32_t*)((s0) + 0x144) = 0;                             // 0x0015ef8c: sw $zero, 0x144($s0)
    func_0015ec78();  // 15ec78                                 // 0x0015ef90: jal 0x15ec78
    *(uint32_t*)((s0) + 0x148) = 0;                             // 0x0015ef94: sw $zero, 0x148($s0)
    a0 = s0;                                                    // 0x0015ef98: move $a0, $s0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015ef9c: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0015efa0: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015efa4: ld $ra, 0x10($sp)
    return func_0015bc68();  // Tail call                       // 0x0015efa8: j 0x15bc68
    sp = sp + 0x20;                                             // 0x0015efac: addiu $sp, $sp, 0x20
}