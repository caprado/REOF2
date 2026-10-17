void func_006c2908() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c2908: addiu $sp, $sp, -0x20
    v0 = 0x6e << 16;                                            // 0x006c290c: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006c2910: sd $ra, 0x18($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c2914: sd $s0, 0($sp)
    s0 = 0;                                                     // 0x006c2918: move $s0, $zero
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c291c: sd $s1, 8($sp)
    s1 = 0x006da460;  // v0 + -0x5ba0                           // 0x006c2920: addiu $s1, $v0, -0x5ba0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006c2924: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x006c2928: move $s2, $a0
    a0 = s1;                                                    // 0x006c292c: move $a0, $s1
label_0x6c2930:
    s1 = s1 + 8;                                                // 0x006c2930: addiu $s1, $s1, 8
    a1 = s2;                                                    // 0x006c2934: move $a1, $s2
    func_006c8d98();  // 6c8d98                                 // 0x006c2938: jal 0x6c8d98
    a2 = 8;                                                     // 0x006c293c: addiu $a2, $zero, 8
    if (v0 != 0) goto label_0x6c2950;                           // 0x006c2940: bnez $v0, 0x6c2950
    s0 = s0 + 1;                                                // 0x006c2944: addiu $s0, $s0, 1
    goto label_0x6c2960;                                        // 0x006c2948: b 0x6c2960
    v0 = 0x222;                                                 // 0x006c294c: addiu $v0, $zero, 0x222
label_0x6c2950:
    v0 = (s0 < 0x10) ? 1 : 0;                                   // 0x006c2950: slti $v0, $s0, 0x10
    if (v0 != 0) goto label_0x6c2930;                           // 0x006c2954: bnez $v0, 0x6c2930
    a0 = s1;                                                    // 0x006c2958: move $a0, $s1
    v0 = 0;                                                     // 0x006c295c: move $v0, $zero
label_0x6c2960:
    s0 = *(int64_t*)(sp);                                       // 0x006c2960: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c2964: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006c2968: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006c296c: ld $ra, 0x18($sp)
    return;                                                     // 0x006c2970: jr $ra
    sp = sp + 0x20;                                             // 0x006c2974: addiu $sp, $sp, 0x20
}