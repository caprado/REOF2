void func_00554470() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00554470: addiu $sp, $sp, -0x40
    v1 = 0x55 << 16;                                            // 0x00554474: lui $v1, 0x55
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00554478: sd $ra, 0x20($sp)
    v0 = 0xf;                                                   // 0x0055447c: addiu $v0, $zero, 0xf
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00554480: sq $s1, 0x10($sp)
    v1 = 0x00554540;  // v1 + 0x4540                            // 0x00554484: addiu $v1, $v1, 0x4540
    *(vec128_t*)(sp) = s0;                                      // 0x00554488: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0055448c: move $s1, $a0
    *(uint8_t*)((a0) + 3) = v0;                                 // 0x00554490: sb $v0, 3($a0)
    s0 = a3;                                                    // 0x00554494: move $s0, $a3
    *(uint8_t*)((a0) + 4) = a1;                                 // 0x00554498: sb $a1, 4($a0)
    v0 = 0x71 << 16;                                            // 0x0055449c: lui $v0, 0x71
    *(uint8_t*)((a0) + 5) = a2;                                 // 0x005544a0: sb $a2, 5($a0)
    a1 = a1 << 3;                                               // 0x005544a4: sll $a1, $a1, 3
    *(uint32_t*)((a0) + 0x14) = v1;                             // 0x005544a8: sw $v1, 0x14($a0)
    v0 = 0x00717554;  // v0 + 0x7554                            // 0x005544ac: addiu $v0, $v0, 0x7554
    v1 = v0 + a1;                                               // 0x005544b0: addu $v1, $v0, $a1
    *(uint32_t*)((a0) + 0x18) = 0;                              // 0x005544b4: sw $zero, 0x18($a0)
    v0 = 0x71 << 16;                                            // 0x005544b8: lui $v0, 0x71
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x005544bc: sb $zero, 0x32($a0)
    v0 = 0x00717550;  // v0 + 0x7550                            // 0x005544c0: addiu $v0, $v0, 0x7550
    v0 = v0 + a1;                                               // 0x005544c4: addu $v0, $v0, $a1
    a1 = *(uint8_t*)((a3) + 0xbb0);                             // 0x005544c8: lbu $a1, 0xbb0($a3)
    *(uint8_t*)((a0) + 0x33) = a1;                              // 0x005544cc: sb $a1, 0x33($a0)
    v1 = *(int32_t*)(v1);                                       // 0x005544d0: lw $v1, 0($v1)
    *(uint32_t*)((a0) + 0x200) = v1;                            // 0x005544d4: sw $v1, 0x200($a0)
    *(uint32_t*)((a0) + 0x24) = s0;                             // 0x005544d8: sw $s0, 0x24($a0)
    a1 = *(uint16_t*)(v0);                                      // 0x005544dc: lhu $a1, 0($v0)
    func_006279e0();  // 6279e0                                 // 0x005544e0: jal 0x6279e0
    a2 = 0;                                                     // 0x005544e4: move $a2, $zero
    a2 = *(uint16_t*)((s1) + 0x206);                            // 0x005544e8: lhu $a2, 0x206($s1)
    a0 = s1;                                                    // 0x005544ec: move $a0, $s1
    func_00564530();  // 564530                                 // 0x005544f0: jal 0x564530
    a1 = sp + 0x38;                                             // 0x005544f4: addiu $a1, $sp, 0x38
    v0 = *(int32_t*)((s1) + 0x200);                             // 0x005544f8: lw $v0, 0x200($s1)
    a0 = s1;                                                    // 0x005544fc: move $a0, $s1
    a1 = *(int32_t*)((sp) + 0x38);                              // 0x00554500: lw $a1, 0x38($sp)
    a2 = *(int32_t*)((sp) + 0x3c);                              // 0x00554504: lw $a2, 0x3c($sp)
    v0 = v0 & 0x800;                                            // 0x00554508: andi $v0, $v0, 0x800
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0055450c: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x00554510: xori $v0, $v0, 1
    func_00627020();  // 627020                                 // 0x00554514: jal 0x627020
    a3 = -v0;                                                   // 0x00554518: negu $a3, $v0
    *(uint32_t*)((s1) + 0x98) = s0;                             // 0x0055451c: sw $s0, 0x98($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00554520: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00554524: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00554528: lq $s0, 0($sp)
    return;                                                     // 0x0055452c: jr $ra
    sp = sp + 0x40;                                             // 0x00554530: addiu $sp, $sp, 0x40
}