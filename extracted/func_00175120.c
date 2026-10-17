void func_00175120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00175120: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00175124: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00175128: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017512c: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x00175130: move $s1, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00175134: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00175138: sd $ra, 0x18($sp)
    func_001751c0();  // 1751c0                                 // 0x0017513c: jal 0x1751c0
    s2 = a0;                                                    // 0x00175140: move $s2, $a0
    if (v0 == 0) goto label_0x175154;                           // 0x00175144: beqz $v0, 0x175154
    s0 = s0 << 2;                                               // 0x00175148: sll $s0, $s0, 2
    v0 = s0 + s2;                                               // 0x0017514c: addu $v0, $s0, $s2
    *(uint32_t*)((v0) + 0x9a0) = s1;                            // 0x00175150: sw $s1, 0x9a0($v0)
label_0x175154:
    s0 = *(int64_t*)(sp);                                       // 0x00175154: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00175158: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017515c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00175160: ld $ra, 0x18($sp)
    return;                                                     // 0x00175164: jr $ra
    sp = sp + 0x20;                                             // 0x00175168: addiu $sp, $sp, 0x20
}