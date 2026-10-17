void func_005d09a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d09a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d09a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d09a8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d09ac: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005d09b0: move $s1, $a0
    v0 = *(uint8_t*)((a0) + 0x1044);                            // 0x005d09b4: lbu $v0, 0x1044($a0)
    if (v0 != 0) goto label_0x5d09d0;                           // 0x005d09b8: bnez $v0, 0x5d09d0
    s0 = a1;                                                    // 0x005d09bc: move $s0, $a1
    func_0054de40();  // 54de40                                 // 0x005d09c0: jal 0x54de40
    /* nop */                                                   // 0x005d09c4: nop 
    goto label_0x5d0a50;                                        // 0x005d09c8: b 0x5d0a50
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d09cc: ld $ra, 0x20($sp)
label_0x5d09d0:
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005d09d0: sb $zero, 2($s0)
    v0 = 6;                                                     // 0x005d09d4: addiu $v0, $zero, 6
    *(uint16_t*)((s0) + 4) = v0;                                // 0x005d09d8: sh $v0, 4($s0)
    func_00550570();  // 550570                                 // 0x005d09dc: jal 0x550570
    a0 = 0x4c;                                                  // 0x005d09e0: addiu $a0, $zero, 0x4c
    v1 = *(uint8_t*)((s1) + 0x1044);                            // 0x005d09e4: lbu $v1, 0x1044($s1)
    v0 = 1;                                                     // 0x005d09e8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5d0a10;                          // 0x005d09ec: bne $v1, $v0, 0x5d0a10
    v0 = 2;                                                     // 0x005d09f0: addiu $v0, $zero, 2
    v0 = 4;                                                     // 0x005d09f4: addiu $v0, $zero, 4
    a0 = 5;                                                     // 0x005d09f8: addiu $a0, $zero, 5
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005d09fc: sb $v0, 1($s0)
    func_001b8010();  // 1b8010                                 // 0x005d0a00: jal 0x1b8010
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005d0a04: sb $zero, 2($s0)
    goto label_0x5d0a4c;                                        // 0x005d0a08: b 0x5d0a4c
    /* nop */                                                   // 0x005d0a0c: nop 
label_0x5d0a10:
    if (v1 != v0) goto label_0x5d0a34;                          // 0x005d0a10: bne $v1, $v0, 0x5d0a34
    /* nop */                                                   // 0x005d0a14: nop 
    v0 = 5;                                                     // 0x005d0a18: addiu $v0, $zero, 5
    a0 = 4;                                                     // 0x005d0a1c: addiu $a0, $zero, 4
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005d0a20: sb $v0, 1($s0)
    func_001b8010();  // 1b8010                                 // 0x005d0a24: jal 0x1b8010
    *(uint8_t*)((s0) + 2) = 0;                                  // 0x005d0a28: sb $zero, 2($s0)
    goto label_0x5d0a4c;                                        // 0x005d0a2c: b 0x5d0a4c
    /* nop */                                                   // 0x005d0a30: nop 
label_0x5d0a34:
    v1 = 4;                                                     // 0x005d0a34: addiu $v1, $zero, 4
    v0 = 3;                                                     // 0x005d0a38: addiu $v0, $zero, 3
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d0a3c: sb $v1, 1($s0)
    a0 = 5;                                                     // 0x005d0a40: addiu $a0, $zero, 5
    func_001b8010();  // 1b8010                                 // 0x005d0a44: jal 0x1b8010
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x005d0a48: sb $v0, 2($s0)
label_0x5d0a4c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d0a4c: ld $ra, 0x20($sp)
label_0x5d0a50:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d0a50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d0a54: lq $s0, 0($sp)
    return;                                                     // 0x005d0a58: jr $ra
    sp = sp + 0x30;                                             // 0x005d0a5c: addiu $sp, $sp, 0x30
}