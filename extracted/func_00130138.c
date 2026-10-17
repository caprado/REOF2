void func_00130138() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00130138: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013013c: sd $s1, 8($sp)
    s1 = t0;                                                    // 0x00130140: move $s1, $t0
    *(uint64_t*)(sp) = s0;                                      // 0x00130144: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00130148: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0013014c: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x00130150: move $s2, $a3
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00130154: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x00130158: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0013015c: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00130160: sd $ra, 0x28($sp)
    func_00141390();  // 141390                                 // 0x00130164: jal 0x141390
    s4 = a2;                                                    // 0x00130168: move $s4, $a2
    s1 = s1 << 0xb;                                             // 0x0013016c: sll $s1, $s1, 0xb
    v0 = 1;                                                     // 0x00130170: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0xc) = s2;                              // 0x00130174: sw $s2, 0xc($s0)
    *(uint32_t*)((s0) + 0x10) = s1;                             // 0x00130178: sw $s1, 0x10($s0)
    *(uint32_t*)((s0) + 0x4c) = s3;                             // 0x0013017c: sw $s3, 0x4c($s0)
    *(uint32_t*)((s0) + 0x50) = s4;                             // 0x00130180: sw $s4, 0x50($s0)
    *(uint8_t*)((s0) + 0x41) = v0;                              // 0x00130184: sb $v0, 0x41($s0)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00130188: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0013018c: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00130190: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00130194: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00130198: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0013019c: ld $ra, 0x28($sp)
    return func_001413a8();  // Tail call                       // 0x001301a0: j 0x1413a8
    sp = sp + 0x30;                                             // 0x001301a4: addiu $sp, $sp, 0x30
}