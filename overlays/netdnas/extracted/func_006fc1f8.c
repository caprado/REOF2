void func_006fc1f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006fc1f8: addiu $sp, $sp, -0x40
    a0 = 0x24;                                                  // 0x006fc1fc: addiu $a0, $zero, 0x24
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fc200: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fc204: sd $ra, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fc208: sd $s1, 0x10($sp)
    func_006e0128();  // 6e0128                                 // 0x006fc20c: jal 0x6e0128
    *(uint64_t*)(sp) = s0;                                      // 0x006fc210: sd $s0, 0($sp)
    s2 = v0;                                                    // 0x006fc214: move $s2, $v0
    if (s2 != 0) goto label_0x6fc228;                           // 0x006fc218: bnez $s2, 0x6fc228
    a0 = 0x70 << 16;                                            // 0x006fc21c: lui $a0, 0x70
    goto label_0x6fc288;                                        // 0x006fc220: b 0x6fc288
    v0 = 0;                                                     // 0x006fc224: move $v0, $zero
label_0x6fc228:
    a1 = 0x70 << 16;                                            // 0x006fc228: lui $a1, 0x70
    a0 = 0x006fc170;  // a0 + -0x3e90                           // 0x006fc22c: addiu $a0, $a0, -0x3e90
    func_006d5748();  // 6d5748                                 // 0x006fc230: jal 0x6d5748
    a1 = 0x006fc1b0;  // a1 + -0x3e50                           // 0x006fc234: addiu $a1, $a1, -0x3e50
    s1 = 1;                                                     // 0x006fc238: addiu $s1, $zero, 1
    *(uint32_t*)(s2) = s1;                                      // 0x006fc23c: sw $s1, 0($s2)
    a0 = 0;                                                     // 0x006fc240: move $a0, $zero
    *(uint32_t*)((s2) + 4) = v0;                                // 0x006fc244: sw $v0, 4($s2)
    func_006f8dc0();  // 6f8dc0                                 // 0x006fc248: jal 0x6f8dc0
    s0 = s2 + 0x14;                                             // 0x006fc24c: addiu $s0, $s2, 0x14
    *(uint32_t*)((s2) + 0xc) = 0;                               // 0x006fc250: sw $zero, 0xc($s2)
    a0 = s0;                                                    // 0x006fc254: move $a0, $s0
    *(uint32_t*)((s2) + 0x10) = 0;                              // 0x006fc258: sw $zero, 0x10($s2)
    a1 = 0;                                                     // 0x006fc25c: move $a1, $zero
    *(uint32_t*)((s2) + 8) = v0;                                // 0x006fc260: sw $v0, 8($s2)
    func_00107c70();  // 107c70                                 // 0x006fc264: jal 0x107c70
    a2 = 8;                                                     // 0x006fc268: addiu $a2, $zero, 8
    v1 = 0x74 << 16;                                            // 0x006fc26c: lui $v1, 0x74
    *(uint32_t*)((s2) + 0x1c) = s1;                             // 0x006fc270: sw $s1, 0x1c($s2)
    a0 = g_00744f90;  // Global at 0x00744f90                   // 0x006fc274: lw $a0, 0x4f90($v1)
    a2 = s0;                                                    // 0x006fc278: move $a2, $s0
    func_006d4c98();  // 6d4c98                                 // 0x006fc27c: jal 0x6d4c98
    a1 = s2;                                                    // 0x006fc280: move $a1, $s2
    v0 = s2;                                                    // 0x006fc284: move $v0, $s2
label_0x6fc288:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fc288: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fc28c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fc290: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc294: ld $s0, 0($sp)
    return;                                                     // 0x006fc298: jr $ra
    sp = sp + 0x40;                                             // 0x006fc29c: addiu $sp, $sp, 0x40
}