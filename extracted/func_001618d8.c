void func_001618d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001618d8: addiu $sp, $sp, -0x20
    v0 = 1 << 16;                                               // 0x001618dc: lui $v0, 1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001618e0: sd $s1, 8($sp)
    s1 = a2;                                                    // 0x001618e4: move $s1, $a2
    v0 = 0x0001ffff;  // v0 | 0xffff                            // 0x001618e8: ori $v0, $v0, 0xffff
    *(uint64_t*)(sp) = s0;                                      // 0x001618ec: sd $s0, 0($sp)
    v0 = (v0 < s1) ? 1 : 0;                                     // 0x001618f0: slt $v0, $v0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001618f4: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x001618f8: sd $ra, 0x18($sp)
    s0 = a0 + 0xf4;                                             // 0x001618fc: addiu $s0, $a0, 0xf4
    if (v0 != 0) goto label_0x161914;                           // 0x00161900: bnez $v0, 0x161914
    s2 = a1;                                                    // 0x00161904: move $s2, $a1
    a0 = 0x23 << 16;                                            // 0x00161908: lui $a0, 0x23
    func_00163410();  // 163410                                 // 0x0016190c: jal 0x163410
    a0 = 0x00228740;  // a0 + -0x78c0                           // 0x00161910: addiu $a0, $a0, -0x78c0
label_0x161914:
    *(uint32_t*)((s0) + 4) = s1;                                // 0x00161914: sw $s1, 4($s0)
    *(uint32_t*)(s0) = s2;                                      // 0x00161918: sw $s2, 0($s0)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016191c: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00161920: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00161924: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00161928: ld $ra, 0x18($sp)
    return;                                                     // 0x0016192c: jr $ra
    sp = sp + 0x20;                                             // 0x00161930: addiu $sp, $sp, 0x20
}