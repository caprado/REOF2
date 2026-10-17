void func_0015f938() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015f938: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0015f93c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0015f940: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015f944: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0015f948: sd $ra, 0x10($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015f94c: jal 0x15fc80
    s1 = a0;                                                    // 0x0015f950: move $s1, $a0
    s0 = s0 ^ 1;                                                // 0x0015f954: xori $s0, $s0, 1
    a0 = 0x22 << 16;                                            // 0x0015f958: lui $a0, 0x22
    a0 = 0x00227c20;  // a0 + 0x7c20                            // 0x0015f95c: addiu $a0, $a0, 0x7c20
    a2 = ((unsigned)0 < (unsigned)s0) ? 1 : 0;                  // 0x0015f960: sltu $a2, $zero, $s0
    if (v0 != 0) goto label_0x15f980;                           // 0x0015f964: bnez $v0, 0x15f980
    a1 = 4;                                                     // 0x0015f968: addiu $a1, $zero, 4
    s0 = *(int64_t*)(sp);                                       // 0x0015f96c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015f970: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015f974: ld $ra, 0x10($sp)
    return func_00163410();  // Tail call                       // 0x0015f978: j 0x163410
    sp = sp + 0x20;                                             // 0x0015f97c: addiu $sp, $sp, 0x20
label_0x15f980:
    a0 = *(int32_t*)((s1) + 0x40);                              // 0x0015f980: lw $a0, 0x40($s1)
    s0 = *(int64_t*)(sp);                                       // 0x0015f984: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015f988: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015f98c: ld $ra, 0x10($sp)
    return func_00174ff8();  // Tail call                       // 0x0015f990: j 0x174ff8
    sp = sp + 0x20;                                             // 0x0015f994: addiu $sp, $sp, 0x20
}