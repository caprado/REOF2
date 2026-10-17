void func_006eb120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006eb120: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006eb124: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006eb128: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006eb12c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006eb130: move $s2, $a0
    s1 = a1;                                                    // 0x006eb134: move $s1, $a1
    func_006efe00();  // 6efe00                                 // 0x006eb138: jal 0x6efe00
    *(vec128_t*)(sp) = s0;                                      // 0x006eb13c: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x6eb150;                           // 0x006eb140: bnez $v0, 0x6eb150
    s0 = v0;                                                    // 0x006eb144: move $s0, $v0
    goto label_0x6eb1d8;                                        // 0x006eb148: b 0x6eb1d8
    v0 = 0;                                                     // 0x006eb14c: move $v0, $zero
label_0x6eb150:
    a3 = 0;                                                     // 0x006eb150: move $a3, $zero
label_0x6eb154:
    v1 = a3 & 0xffff;                                           // 0x006eb154: andi $v1, $a3, 0xffff
    v0 = a3 + 1;                                                // 0x006eb158: addiu $v0, $a3, 1
    a3 = v0 & 0xffff;                                           // 0x006eb15c: andi $a3, $v0, 0xffff
    a1 = s0 + v1;                                               // 0x006eb160: addu $a1, $s0, $v1
    v0 = s1 + v1;                                               // 0x006eb164: addu $v0, $s1, $v1
    a2 = *(uint8_t*)(v0);                                       // 0x006eb168: lbu $a2, 0($v0)
    v1 = v1 << 1;                                               // 0x006eb16c: sll $v1, $v1, 1
    a0 = s1 + v1;                                               // 0x006eb170: addu $a0, $s1, $v1
    v1 = s0 + v1;                                               // 0x006eb174: addu $v1, $s0, $v1
    *(uint8_t*)((a1) + 8) = a2;                                 // 0x006eb178: sb $a2, 8($a1)
    v0 = (a3 < 4) ? 1 : 0;                                      // 0x006eb17c: slti $v0, $a3, 4
    a0 = *(int16_t*)((a0) + 8);                                 // 0x006eb180: lh $a0, 8($a0)
    if (v0 != 0) goto label_0x6eb154;                           // 0x006eb184: bnez $v0, 0x6eb154
    *(uint16_t*)((v1) + 0xc00) = a0;                            // 0x006eb188: sh $a0, 0xc00($v1)
    a1 = 0;                                                     // 0x006eb18c: move $a1, $zero
label_0x6eb190:
    v1 = a1 & 0xffff;                                           // 0x006eb190: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006eb194: addiu $v0, $a1, 1
    v1 = v1 << 1;                                               // 0x006eb198: sll $v1, $v1, 1
    a1 = v0 & 0xffff;                                           // 0x006eb19c: andi $a1, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006eb1a0: addu $v0, $s1, $v1
    a0 = *(int16_t*)((v0) + 4);                                 // 0x006eb1a4: lh $a0, 4($v0)
    v1 = s0 + v1;                                               // 0x006eb1a8: addu $v1, $s0, $v1
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006eb1ac: slti $v0, $a1, 2
    if (v0 != 0) goto label_0x6eb190;                           // 0x006eb1b0: bnez $v0, 0x6eb190
    *(uint16_t*)((v1) + 0xc) = a0;                              // 0x006eb1b4: sh $a0, 0xc($v1)
    v0 = *(uint8_t*)((s1) + 0x10);                              // 0x006eb1b8: lbu $v0, 0x10($s1)
    *(uint8_t*)((s2) + 7) = v0;                                 // 0x006eb1bc: sb $v0, 7($s2)
    v0 = *(uint8_t*)((s1) + 0x11);                              // 0x006eb1c0: lbu $v0, 0x11($s1)
    *(uint8_t*)((s2) + 0x45) = v0;                              // 0x006eb1c4: sb $v0, 0x45($s2)
    a1 = *(uint8_t*)((s1) + 0x10);                              // 0x006eb1c8: lbu $a1, 0x10($s1)
    func_006eff00();  // 6eff00                                 // 0x006eb1cc: jal 0x6eff00
    a0 = s0;                                                    // 0x006eb1d0: move $a0, $s0
    v0 = s0;                                                    // 0x006eb1d4: move $v0, $s0
label_0x6eb1d8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006eb1d8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006eb1dc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006eb1e0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006eb1e4: lq $s0, 0($sp)
    return;                                                     // 0x006eb1e8: jr $ra
    sp = sp + 0x40;                                             // 0x006eb1ec: addiu $sp, $sp, 0x40
}