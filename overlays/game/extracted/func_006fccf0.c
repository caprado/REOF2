void func_006fccf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fccf0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fccf4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fccf8: sq $s0, 0($sp)
    func_0058eb60();  // 58eb60                                 // 0x006fccfc: jal 0x58eb60
    s0 = a0;                                                    // 0x006fcd00: move $s0, $a0
    if (v0 == 0) goto label_0x6fcd18;                           // 0x006fcd04: beqz $v0, 0x6fcd18
    v1 = 3;                                                     // 0x006fcd08: addiu $v1, $zero, 3
    v1 = 3;                                                     // 0x006fcd0c: addiu $v1, $zero, 3
    goto label_0x6fcd20;                                        // 0x006fcd10: b 0x6fcd20
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fcd14: sb $v1, 4($s0)
label_0x6fcd18:
    at = 0x49 << 16;                                            // 0x006fcd18: lui $at, 0x49
    g_00491359 = v1;  // Global at 0x00491359                   // 0x006fcd1c: sb $v1, 0x1359($at)
label_0x6fcd20:
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006fcd20: lw $a0, 0x60($s0)
    a1 = 0x49 << 16;                                            // 0x006fcd24: lui $a1, 0x49
    v1 = 1;                                                     // 0x006fcd28: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006fcd2c: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006fcd30: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006fcd34: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006fcd38: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006fcd3c: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006fcd40: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006fcd44: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006fcd48: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6fcd58;                           // 0x006fcd4c: beqz $v1, 0x6fcd58
    v1 = 3;                                                     // 0x006fcd50: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fcd54: sb $v1, 4($s0)
label_0x6fcd58:
    a0 = *(int8_t*)((s0) + 4);                                  // 0x006fcd58: lb $a0, 4($s0)
    v1 = 3;                                                     // 0x006fcd5c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x6fce68;                          // 0x006fcd60: beq $a0, $v1, 0x6fce68
    v1 = 2;                                                     // 0x006fcd64: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6fce18;                          // 0x006fcd68: beq $a0, $v1, 0x6fce18
    /* nop */                                                   // 0x006fcd6c: nop 
    v1 = 1;                                                     // 0x006fcd70: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6fcdfc;                          // 0x006fcd74: beq $a0, $v1, 0x6fcdfc
    /* nop */                                                   // 0x006fcd78: nop 
    if (a0 == 0) goto label_0x6fcd8c;                           // 0x006fcd7c: beqz $a0, 0x6fcd8c
    v1 = a0 + 1;                                                // 0x006fcd80: addiu $v1, $a0, 1
    goto label_0x6fceac;                                        // 0x006fcd84: b 0x6fceac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fcd88: ld $ra, 0x10($sp)
label_0x6fcd8c:
    v0 = 0x48 << 16;                                            // 0x006fcd8c: lui $v0, 0x48
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x006fcd90: sb $v1, 4($s0)
    at = 0x49 << 16;                                            // 0x006fcd94: lui $at, 0x49
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fcd98: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fcd9c: addiu $v0, $v0, -0x42d0
    a1 = 5;                                                     // 0x006fcda0: addiu $a1, $zero, 5
    v1 = a0 << 4;                                               // 0x006fcda4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fcda8: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fcdac: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fcdb0: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fcdb4: addu $a0, $v0, $v1
    at = 0x49 << 16;                                            // 0x006fcdb8: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fcdbc: lui $v0, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006fcdc0: lbu $a1, 0x12bd($at)
    v0 = 0x0047c804;  // v0 + -0x37fc                           // 0x006fcdc4: addiu $v0, $v0, -0x37fc
    a2 = 2;                                                     // 0x006fcdc8: addiu $a2, $zero, 2
    a0 = s0;                                                    // 0x006fcdcc: move $a0, $s0
    v1 = a1 << 4;                                               // 0x006fcdd0: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x006fcdd4: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x006fcdd8: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x006fcddc: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = a2;                                       // 0x006fcde0: sb $a2, 0($v0)
    *(uint16_t*)((s0) + 0x1a) = 0;                              // 0x006fcde4: sh $zero, 0x1a($s0)
    *(uint16_t*)((s0) + 0x18) = 0;                              // 0x006fcde8: sh $zero, 0x18($s0)
    *(uint16_t*)((s0) + 0x16) = 0;                              // 0x006fcdec: sh $zero, 0x16($s0)
    *(uint16_t*)((s0) + 0x14) = 0;                              // 0x006fcdf0: sh $zero, 0x14($s0)
    func_006fa8a0();  // 6fa8a0                                 // 0x006fcdf4: jal 0x6fa8a0
    *(uint16_t*)((s0) + 0x12) = 0;                              // 0x006fcdf8: sh $zero, 0x12($s0)
label_0x6fcdfc:
    a3 = *(int32_t*)((s0) + 0x70);                              // 0x006fcdfc: lw $a3, 0x70($s0)
    a0 = s0;                                                    // 0x006fce00: move $a0, $s0
    a1 = 9;                                                     // 0x006fce04: addiu $a1, $zero, 9
    func_006fa6e0();  // 6fa6e0                                 // 0x006fce08: jal 0x6fa6e0
    a2 = 3;                                                     // 0x006fce0c: addiu $a2, $zero, 3
    goto label_0x6fcea8;                                        // 0x006fce10: b 0x6fcea8
    /* nop */                                                   // 0x006fce14: nop 
label_0x6fce18:
    v0 = a0 + 1;                                                // 0x006fce18: addiu $v0, $a0, 1
    a1 = 0x0024a568;  // gp-0x6b88                              // 0x006fce1c: addiu $a1, $gp, -0x6b88
    a0 = s0;                                                    // 0x006fce20: move $a0, $s0
    func_006fa680();  // 6fa680                                 // 0x006fce24: jal 0x6fa680
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x006fce28: sb $v0, 4($s0)
    a1 = 1;                                                     // 0x006fce2c: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x6fce68;                          // 0x006fce30: bne $v0, $a1, 0x6fce68
    /* nop */                                                   // 0x006fce34: nop 
    func_005433f0();  // 5433f0                                 // 0x006fce38: jal 0x5433f0
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x006fce3c: lw $a0, 0x60($s0)
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x006fce40: lw $a0, 0x68($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006fce44: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006fce48: jal 0x543620
    a1 = 1;                                                     // 0x006fce4c: addiu $a1, $zero, 1
    a0 = 0;                                                     // 0x006fce50: move $a0, $zero
    func_001b8170();  // 1b8170                                 // 0x006fce54: jal 0x1b8170
    a1 = 0x83;                                                  // 0x006fce58: addiu $a1, $zero, 0x83
    a0 = 0x27;                                                  // 0x006fce5c: addiu $a0, $zero, 0x27
    func_005430e0();  // 5430e0                                 // 0x006fce60: jal 0x5430e0
    a1 = 0x3c;                                                  // 0x006fce64: addiu $a1, $zero, 0x3c
label_0x6fce68:
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x006fce68: lw $a0, 0x64($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x006fce6c: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x006fce70: jal 0x543620
    a1 = 0;                                                     // 0x006fce74: move $a1, $zero
    at = 0x49 << 16;                                            // 0x006fce78: lui $at, 0x49
    v0 = 0x48 << 16;                                            // 0x006fce7c: lui $v0, 0x48
    a0 = g_004912bd;  // Global at 0x004912bd                   // 0x006fce80: lbu $a0, 0x12bd($at)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006fce84: addiu $v0, $v0, -0x42d0
    a1 = 0;                                                     // 0x006fce88: move $a1, $zero
    v1 = a0 << 4;                                               // 0x006fce8c: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006fce90: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006fce94: sll $v1, $v1, 8
    func_00543dc0();  // 543dc0                                 // 0x006fce98: jal 0x543dc0
    a0 = v0 + v1;                                               // 0x006fce9c: addu $a0, $v0, $v1
    func_0058e1a0();  // 58e1a0                                 // 0x006fcea0: jal 0x58e1a0
    a0 = s0;                                                    // 0x006fcea4: move $a0, $s0
label_0x6fcea8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fcea8: ld $ra, 0x10($sp)
label_0x6fceac:
    s0 = *(vec128_t*)(sp);                                      // 0x006fceac: lq $s0, 0($sp)
    return;                                                     // 0x006fceb0: jr $ra
    sp = sp + 0x20;                                             // 0x006fceb4: addiu $sp, $sp, 0x20
}