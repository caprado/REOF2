void func_006bf258() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bf258: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006bf25c: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006bf260: move $s1, $a0
    a0 = sp;                                                    // 0x006bf264: move $a0, $sp
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bf268: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006bf26c: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006bf270: move $s2, $a2
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006bf274: sd $s3, 0x28($sp)
    s3 = a3;                                                    // 0x006bf278: move $s3, $a3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bf27c: sd $ra, 0x30($sp)
    func_006bed70();  // 6bed70                                 // 0x006bf280: jal 0x6bed70
    s0 = a1;                                                    // 0x006bf284: move $s0, $a1
    a0 = s1;                                                    // 0x006bf288: move $a0, $s1
    a1 = s0;                                                    // 0x006bf28c: move $a1, $s0
    func_006bfa88();  // 6bfa88                                 // 0x006bf290: jal 0x6bfa88
    a2 = sp;                                                    // 0x006bf294: move $a2, $sp
    a1 = s2;                                                    // 0x006bf298: move $a1, $s2
    s0 = v0;                                                    // 0x006bf29c: move $s0, $v0
    a2 = s3;                                                    // 0x006bf2a0: move $a2, $s3
    if (s0 != 0) goto label_0x6bf2b8;                           // 0x006bf2a4: bnez $s0, 0x6bf2b8
    a0 = sp;                                                    // 0x006bf2a8: move $a0, $sp
    func_006bff40();  // 6bff40                                 // 0x006bf2ac: jal 0x6bff40
    /* nop */                                                   // 0x006bf2b0: nop 
    s0 = v0;                                                    // 0x006bf2b4: move $s0, $v0
label_0x6bf2b8:
    func_006bed80();  // 6bed80                                 // 0x006bf2b8: jal 0x6bed80
    a0 = sp;                                                    // 0x006bf2bc: move $a0, $sp
    v0 = s0;                                                    // 0x006bf2c0: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006bf2c4: ld $s1, 0x18($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bf2c8: ld $s0, 0x10($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006bf2cc: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006bf2d0: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bf2d4: ld $ra, 0x30($sp)
    return;                                                     // 0x006bf2d8: jr $ra
    sp = sp + 0x40;                                             // 0x006bf2dc: addiu $sp, $sp, 0x40
}