void func_0054d740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0054d740: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054d744: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054d748: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054d74c: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x0054d750: lh $v0, 0xc($a0)
    s1 = *(uint8_t*)((a0) + 0xce5);                             // 0x0054d754: lbu $s1, 0xce5($a0)
    if (v0 == 0) goto label_0x54d76c;                           // 0x0054d758: beqz $v0, 0x54d76c
    s0 = a0;                                                    // 0x0054d75c: move $s0, $a0
    v0 = v0 + -1;                                               // 0x0054d760: addiu $v0, $v0, -1
    goto label_0x54d77c;                                        // 0x0054d764: b 0x54d77c
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0054d768: sh $v0, 0xc($s0)
label_0x54d76c:
    func_006399e0();  // 6399e0                                 // 0x0054d76c: jal 0x6399e0
    a1 = 6;                                                     // 0x0054d770: addiu $a1, $zero, 6
    v0 = 0x3c;                                                  // 0x0054d774: addiu $v0, $zero, 0x3c
    *(uint16_t*)((s0) + 0xc) = v0;                              // 0x0054d778: sh $v0, 0xc($s0)
label_0x54d77c:
    a0 = s0;                                                    // 0x0054d77c: move $a0, $s0
    func_00636960();  // 636960                                 // 0x0054d780: jal 0x636960
    s1 = s1 & 0xff;                                             // 0x0054d784: andi $s1, $s1, 0xff
    v0 = (int64_t)v0 << 0x38;                                   // 0x0054d788: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0054d78c: dsra32 $v0, $v0, 0x18
    if (s1 == v0) goto label_0x54d7b4;                          // 0x0054d790: beq $s1, $v0, 0x54d7b4
    v1 = 1;                                                     // 0x0054d794: addiu $v1, $zero, 1
    v0 = 0xd8;                                                  // 0x0054d798: addiu $v0, $zero, 0xd8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0054d79c: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0054d7a0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0054d7a4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0054d7a8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0054d7ac: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0054d7b0: sb $zero, 0xb($s0)
label_0x54d7b4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054d7b4: ld $ra, 0x20($sp)
    v0 = 0;                                                     // 0x0054d7b8: move $v0, $zero
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054d7bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054d7c0: lq $s0, 0($sp)
    return;                                                     // 0x0054d7c4: jr $ra
    sp = sp + 0x30;                                             // 0x0054d7c8: addiu $sp, $sp, 0x30
}