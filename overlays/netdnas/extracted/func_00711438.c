void func_00711438() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00711438: addiu $sp, $sp, -0x20
    v0 = 0x74 << 16;                                            // 0x0071143c: lui $v0, 0x74
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00711440: sd $ra, 0x18($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00711444: sd $s0, 0($sp)
    s0 = 0;                                                     // 0x00711448: move $s0, $zero
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0071144c: sd $s1, 8($sp)
    s1 = 0x00746700;  // v0 + 0x6700                            // 0x00711450: addiu $s1, $v0, 0x6700
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00711454: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x00711458: move $s2, $a0
    a0 = s1;                                                    // 0x0071145c: move $a0, $s1
label_0x711460:
    s1 = s1 + 8;                                                // 0x00711460: addiu $s1, $s1, 8
    a1 = s2;                                                    // 0x00711464: move $a1, $s2
    func_00714300();  // 714300                                 // 0x00711468: jal 0x714300
    a2 = 8;                                                     // 0x0071146c: addiu $a2, $zero, 8
    if (v0 != 0) goto label_0x711480;                           // 0x00711470: bnez $v0, 0x711480
    s0 = s0 + 1;                                                // 0x00711474: addiu $s0, $s0, 1
    goto label_0x711490;                                        // 0x00711478: b 0x711490
    v0 = 0x222;                                                 // 0x0071147c: addiu $v0, $zero, 0x222
label_0x711480:
    v0 = (s0 < 0x10) ? 1 : 0;                                   // 0x00711480: slti $v0, $s0, 0x10
    if (v0 != 0) goto label_0x711460;                           // 0x00711484: bnez $v0, 0x711460
    a0 = s1;                                                    // 0x00711488: move $a0, $s1
    v0 = 0;                                                     // 0x0071148c: move $v0, $zero
label_0x711490:
    s0 = *(int64_t*)(sp);                                       // 0x00711490: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00711494: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00711498: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0071149c: ld $ra, 0x18($sp)
    return;                                                     // 0x007114a0: jr $ra
    sp = sp + 0x20;                                             // 0x007114a4: addiu $sp, $sp, 0x20
}