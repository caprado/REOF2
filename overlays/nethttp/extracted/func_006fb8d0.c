void func_006fb8d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006fb8d0: addiu $sp, $sp, -0x40
    a0 = 0x24;                                                  // 0x006fb8d4: addiu $a0, $zero, 0x24
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fb8d8: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fb8dc: sd $ra, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fb8e0: sd $s1, 0x10($sp)
    func_006def58();  // 6def58                                 // 0x006fb8e4: jal 0x6def58
    *(uint64_t*)(sp) = s0;                                      // 0x006fb8e8: sd $s0, 0($sp)
    s2 = v0;                                                    // 0x006fb8ec: move $s2, $v0
    if (s2 != 0) goto label_0x6fb900;                           // 0x006fb8f0: bnez $s2, 0x6fb900
    a0 = 0x70 << 16;                                            // 0x006fb8f4: lui $a0, 0x70
    goto label_0x6fb960;                                        // 0x006fb8f8: b 0x6fb960
    v0 = 0;                                                     // 0x006fb8fc: move $v0, $zero
label_0x6fb900:
    a1 = 0x70 << 16;                                            // 0x006fb900: lui $a1, 0x70
    a0 = 0x006fb848;  // a0 + -0x47b8                           // 0x006fb904: addiu $a0, $a0, -0x47b8
    func_006d5ed0();  // 6d5ed0                                 // 0x006fb908: jal 0x6d5ed0
    a1 = 0x006fb888;  // a1 + -0x4778                           // 0x006fb90c: addiu $a1, $a1, -0x4778
    s1 = 1;                                                     // 0x006fb910: addiu $s1, $zero, 1
    *(uint32_t*)(s2) = s1;                                      // 0x006fb914: sw $s1, 0($s2)
    a0 = 0;                                                     // 0x006fb918: move $a0, $zero
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006fb91c: sw $v0, 4($s2)
    func_006f7f90();  // 6f7f90                                 // 0x006fb920: jal 0x6f7f90
    s0 = s2 + 0x14;                                             // 0x006fb924: addiu $s0, $s2, 0x14
    *(uint32_t*)((s2) + 0xc) = 0;                               // 0x006fb928: sw $zero, 0xc($s2)
    a0 = s0;                                                    // 0x006fb92c: move $a0, $s0
    *(uint32_t*)((s2) + 0x10) = 0;                              // 0x006fb930: sw $zero, 0x10($s2)
    a1 = 0;                                                     // 0x006fb934: move $a1, $zero
    *(uint32_t*)((s2) + 8) = v0;                                // 0x006fb938: sw $v0, 8($s2)
    func_00107c70();  // 107c70                                 // 0x006fb93c: jal 0x107c70
    a2 = 8;                                                     // 0x006fb940: addiu $a2, $zero, 8
    v1 = 0x71 << 16;                                            // 0x006fb944: lui $v1, 0x71
    *(uint32_t*)((s2) + 0x1c) = s1;                             // 0x006fb948: sw $s1, 0x1c($s2)
    a0 = g_00708ab0;  // Global at 0x00708ab0                   // 0x006fb94c: lw $a0, -0x7550($v1)
    a2 = s0;                                                    // 0x006fb950: move $a2, $s0
    func_006d4f48();  // 6d4f48                                 // 0x006fb954: jal 0x6d4f48
    a1 = s2;                                                    // 0x006fb958: move $a1, $s2
    v0 = s2;                                                    // 0x006fb95c: move $v0, $s2
label_0x6fb960:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fb960: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fb964: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fb968: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fb96c: ld $s0, 0($sp)
    return;                                                     // 0x006fb970: jr $ra
    sp = sp + 0x40;                                             // 0x006fb974: addiu $sp, $sp, 0x40
}