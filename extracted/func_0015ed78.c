void func_0015ed78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015ed78: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0015ed7c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0015ed80: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015ed84: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0015ed88: sd $ra, 0x10($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015ed8c: jal 0x15fc80
    s1 = a0;                                                    // 0x0015ed90: move $s1, $a0
    a0 = 0x22 << 16;                                            // 0x0015ed94: lui $a0, 0x22
    if (v0 != 0) goto label_0x15edb8;                           // 0x0015ed98: bnez $v0, 0x15edb8
    a0 = 0x00227940;  // a0 + 0x7940                            // 0x0015ed9c: addiu $a0, $a0, 0x7940
    s0 = *(int64_t*)(sp);                                       // 0x0015eda0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015eda4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015eda8: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x0015edac: j 0x163410
    sp = sp + 0x20;                                             // 0x0015edb0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0015edb4: nop 
label_0x15edb8:
    if (s0 != 0) goto label_0x15ede0;                           // 0x0015edb8: bnez $s0, 0x15ede0
    a0 = s1;                                                    // 0x0015edbc: move $a0, $s1
    a0 = 0x22 << 16;                                            // 0x0015edc0: lui $a0, 0x22
    s0 = *(int64_t*)(sp);                                       // 0x0015edc4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015edc8: ld $s1, 8($sp)
    a0 = 0x00227970;  // a0 + 0x7970                            // 0x0015edcc: addiu $a0, $a0, 0x7970
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015edd0: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x0015edd4: j 0x163410
    sp = sp + 0x20;                                             // 0x0015edd8: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x0015eddc: nop 
label_0x15ede0:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015ede0: ld $s1, 8($sp)
    a1 = s0;                                                    // 0x0015ede4: move $a1, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0015ede8: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015edec: ld $ra, 0x10($sp)
    a2 = 0;                                                     // 0x0015edf0: move $a2, $zero
    a3 = -1;                                                    // 0x0015edf4: addiu $a3, $zero, -1
    return func_0015ee00();  // Tail call                       // 0x0015edf8: j 0x15ee00
    sp = sp + 0x20;                                             // 0x0015edfc: addiu $sp, $sp, 0x20
}