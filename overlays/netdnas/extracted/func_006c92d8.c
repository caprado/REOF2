void func_006c92d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c92d8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c92dc: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c92e0: sd $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006c92e4: move $s2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006c92e8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c92ec: sd $ra, 0x30($sp)
    func_006c93b0();  // 6c93b0                                 // 0x006c92f0: jal 0x6c93b0
    s1 = a0;                                                    // 0x006c92f4: move $s1, $a0
    func_006c2aa8();  // 6c2aa8                                 // 0x006c92f8: jal 0x6c2aa8
    a0 = v0;                                                    // 0x006c92fc: move $a0, $v0
    s0 = v0;                                                    // 0x006c9300: move $s0, $v0
    if (s0 == 0) goto label_0x6c9328;                           // 0x006c9304: beqz $s0, 0x6c9328
    a1 = s1;                                                    // 0x006c9308: move $a1, $s1
    a2 = s2;                                                    // 0x006c930c: move $a2, $s2
    func_006c9290();  // 6c9290                                 // 0x006c9310: jal 0x6c9290
    a0 = s0;                                                    // 0x006c9314: move $a0, $s0
    if (v0 > 0) goto label_0x6c932c;                            // 0x006c9318: bgtz $v0, 0x6c932c
    v0 = s0;                                                    // 0x006c931c: move $v0, $s0
    func_006c2bf0();  // 6c2bf0                                 // 0x006c9320: jal 0x6c2bf0
    a0 = s0;                                                    // 0x006c9324: move $a0, $s0
label_0x6c9328:
    v0 = 0;                                                     // 0x006c9328: move $v0, $zero
label_0x6c932c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c932c: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c9330: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c9334: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9338: ld $s0, 0($sp)
    return;                                                     // 0x006c933c: jr $ra
    sp = sp + 0x40;                                             // 0x006c9340: addiu $sp, $sp, 0x40
}