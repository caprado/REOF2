void func_006c9348() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c9348: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c934c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c9350: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006c9354: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c9358: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c935c: sd $ra, 0x30($sp)
    func_006c93b0();  // 6c93b0                                 // 0x006c9360: jal 0x6c93b0
    s1 = a1;                                                    // 0x006c9364: move $s1, $a1
    func_006c2aa8();  // 6c2aa8                                 // 0x006c9368: jal 0x6c2aa8
    a0 = v0;                                                    // 0x006c936c: move $a0, $v0
    s0 = v0;                                                    // 0x006c9370: move $s0, $v0
    if (s0 != 0) goto label_0x6c9384;                           // 0x006c9374: bnez $s0, 0x6c9384
    a2 = s1;                                                    // 0x006c9378: move $a2, $s1
    goto label_0x6c9398;                                        // 0x006c937c: b 0x6c9398
    v0 = 0;                                                     // 0x006c9380: move $v0, $zero
label_0x6c9384:
    a3 = s2;                                                    // 0x006c9384: move $a3, $s2
    a0 = s0;                                                    // 0x006c9388: move $a0, $s0
    func_006c3090();  // 6c3090                                 // 0x006c938c: jal 0x6c3090
    a1 = 0x6a;                                                  // 0x006c9390: addiu $a1, $zero, 0x6a
    v0 = s0;                                                    // 0x006c9394: move $v0, $s0
label_0x6c9398:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c9398: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c939c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c93a0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c93a4: ld $s0, 0($sp)
    return;                                                     // 0x006c93a8: jr $ra
    sp = sp + 0x40;                                             // 0x006c93ac: addiu $sp, $sp, 0x40
}