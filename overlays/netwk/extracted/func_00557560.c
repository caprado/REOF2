void func_00557560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00557560: addiu $sp, $sp, -0x40
    a0 = 0x64 << 16;                                            // 0x00557564: lui $a0, 0x64
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00557568: sd $ra, 0x20($sp)
    a0 = 0x0063912c;  // a0 + -0x6ed4                           // 0x0055756c: addiu $a0, $a0, -0x6ed4
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00557570: sq $s1, 0x10($sp)
    a1 = 0;                                                     // 0x00557574: move $a1, $zero
    a2 = 0x430;                                                 // 0x00557578: addiu $a2, $zero, 0x430
    func_00107c70();  // 107c70                                 // 0x0055757c: jal 0x107c70
    *(vec128_t*)(sp) = s0;                                      // 0x00557580: sq $s0, 0($sp)
    a1 = 0x67 << 16;                                            // 0x00557584: lui $a1, 0x67
    a0 = sp + 0x3f;                                             // 0x00557588: addiu $a0, $sp, 0x3f
    func_005582e0();  // 5582e0                                 // 0x0055758c: jal 0x5582e0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x00557590: addiu $a1, $a1, 0x1c50
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x00557594: lbu $v1, 0x3f($sp)
    at = (v1 < 4) ? 1 : 0;                                      // 0x00557598: slti $at, $v1, 4
    if (at != 0) goto label_0x5575a8;                           // 0x0055759c: bnez $at, 0x5575a8
    v1 = 3;                                                     // 0x005575a0: addiu $v1, $zero, 3
    *(uint8_t*)((sp) + 0x3f) = v1;                              // 0x005575a4: sb $v1, 0x3f($sp)
label_0x5575a8:
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x005575a8: lbu $v1, 0x3f($sp)
    at = 0x64 << 16;                                            // 0x005575ac: lui $at, 0x64
    s0 = 0;                                                     // 0x005575b0: move $s0, $zero
    goto label_0x55760c;                                        // 0x005575b4: b 0x55760c
    g_00639128 = v1;  // Global at 0x00639128                   // 0x005575b8: sb $v1, -0x6ed8($at)
label_0x5575bc:
    v1 = 0x63 << 16;                                            // 0x005575bc: lui $v1, 0x63
    a0 = a0 + s0;                                               // 0x005575c0: addu $a0, $a0, $s0
    a2 = v0;                                                    // 0x005575c4: move $a2, $v0
    a0 = a0 << 1;                                               // 0x005575c8: sll $a0, $a0, 1
    v1 = 0x00637cc0;  // v1 + 0x7cc0                            // 0x005575cc: addiu $v1, $v1, 0x7cc0
    v0 = a0 + s0;                                               // 0x005575d0: addu $v0, $a0, $s0
    a1 = 8;                                                     // 0x005575d4: addiu $a1, $zero, 8
    v0 = v0 << 2;                                               // 0x005575d8: sll $v0, $v0, 2
    s1 = v1 + v0;                                               // 0x005575dc: addu $s1, $v1, $v0
    func_005583f0();  // 5583f0                                 // 0x005575e0: jal 0x5583f0
    a0 = s1 + 0x146c;                                           // 0x005575e4: addiu $a0, $s1, 0x146c
    a0 = s1 + 0x1474;                                           // 0x005575e8: addiu $a0, $s1, 0x1474
    a1 = 0x10;                                                  // 0x005575ec: addiu $a1, $zero, 0x10
    func_005583f0();  // 5583f0                                 // 0x005575f0: jal 0x5583f0
    a2 = v0;                                                    // 0x005575f4: move $a2, $v0
    a0 = s1 + 0x1488;                                           // 0x005575f8: addiu $a0, $s1, 0x1488
    a1 = 0xf0;                                                  // 0x005575fc: addiu $a1, $zero, 0xf0
    func_005583f0();  // 5583f0                                 // 0x00557600: jal 0x5583f0
    a2 = v0;                                                    // 0x00557604: move $a2, $v0
    s0 = s0 + 1;                                                // 0x00557608: addiu $s0, $s0, 1
label_0x55760c:
    v1 = *(uint8_t*)((sp) + 0x3f);                              // 0x0055760c: lbu $v1, 0x3f($sp)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x00557610: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5575bc;                           // 0x00557614: bnez $v1, 0x5575bc
    a0 = s0 << 5;                                               // 0x00557618: sll $a0, $s0, 5
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055761c: ld $ra, 0x20($sp)
    v0 = 0;                                                     // 0x00557620: move $v0, $zero
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00557624: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00557628: lq $s0, 0($sp)
    return;                                                     // 0x0055762c: jr $ra
    sp = sp + 0x40;                                             // 0x00557630: addiu $sp, $sp, 0x40
}