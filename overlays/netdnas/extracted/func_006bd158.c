void func_006bd158() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bd158: addiu $sp, $sp, -0x50
    t0 = a2;                                                    // 0x006bd15c: move $t0, $a2
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006bd160: sd $s1, 0x30($sp)
    a2 = sp + 0x10;                                             // 0x006bd164: addiu $a2, $sp, 0x10
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bd168: sd $s0, 0x20($sp)
    s1 = a1;                                                    // 0x006bd16c: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006bd170: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006bd174: move $s0, $a0
    a0 = sp;                                                    // 0x006bd178: move $a0, $sp
    a1 = sp | 8;                                                // 0x006bd17c: ori $a1, $sp, 8
    v0 = *(int32_t*)(s1);                                       // 0x006bd180: lw $v0, 0($s1)
    a3 = sp + 0x14;                                             // 0x006bd184: addiu $a3, $sp, 0x14
    func_006bf080();  // 6bf080                                 // 0x006bd188: jal 0x6bf080
    *(uint32_t*)(sp) = v0;                                      // 0x006bd18c: sw $v0, 0($sp)
    v0 = v0 & 0x80;                                             // 0x006bd190: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6bd1e4;                           // 0x006bd194: bnez $v0, 0x6bd1e4
    a2 = 0x65;                                                  // 0x006bd198: addiu $a2, $zero, 0x65
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006bd19c: lw $v1, 0x10($sp)
    v0 = 1;                                                     // 0x006bd1a0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6bd1e4;                          // 0x006bd1a4: bne $v1, $v0, 0x6bd1e4
    a2 = 0x75;                                                  // 0x006bd1a8: addiu $a2, $zero, 0x75
    v1 = *(int64_t*)((sp) + 8);                                 // 0x006bd1ac: ld $v1, 8($sp)
    v0 = 1;                                                     // 0x006bd1b0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6bd1e4;                          // 0x006bd1b4: bne $v1, $v0, 0x6bd1e4
    a2 = 0x6c;                                                  // 0x006bd1b8: addiu $a2, $zero, 0x6c
    v0 = *(int32_t*)(sp);                                       // 0x006bd1bc: lw $v0, 0($sp)
    a0 = *(uint8_t*)(v0);                                       // 0x006bd1c0: lbu $a0, 0($v0)
    v0 = v0 + 1;                                                // 0x006bd1c4: addiu $v0, $v0, 1
    if (s0 == 0) goto label_0x6bd1d4;                           // 0x006bd1c8: beqz $s0, 0x6bd1d4
    *(uint32_t*)(sp) = v0;                                      // 0x006bd1cc: sw $v0, 0($sp)
    *(uint32_t*)(s0) = a0;                                      // 0x006bd1d0: sw $a0, 0($s0)
label_0x6bd1d4:
    v1 = *(int32_t*)(sp);                                       // 0x006bd1d4: lw $v1, 0($sp)
    v0 = a0;                                                    // 0x006bd1d8: move $v0, $a0
    goto label_0x6bd1fc;                                        // 0x006bd1dc: b 0x6bd1fc
    *(uint32_t*)(s1) = v1;                                      // 0x006bd1e0: sw $v1, 0($s1)
label_0x6bd1e4:
    a0 = 0xd;                                                   // 0x006bd1e4: addiu $a0, $zero, 0xd
    a1 = 0x7d;                                                  // 0x006bd1e8: addiu $a1, $zero, 0x7d
    a3 = 0;                                                     // 0x006bd1ec: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006bd1f0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006bd1f4: move $t0, $zero
    v0 = -1;                                                    // 0x006bd1f8: addiu $v0, $zero, -1
label_0x6bd1fc:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bd1fc: ld $ra, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006bd200: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bd204: ld $s0, 0x20($sp)
    return;                                                     // 0x006bd208: jr $ra
    sp = sp + 0x50;                                             // 0x006bd20c: addiu $sp, $sp, 0x50
}