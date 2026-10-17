void func_0056b030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056b030: mtc1 $a0, $f0
    sp = sp + -0x40;                                            // 0x0056b034: addiu $sp, $sp, -0x40
    FPU_F13 = FPU_F12;                                          // 0x0056b038: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0056b03c: sd $ra, 0x30($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0056b040: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0056b044: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0056b048: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0056b04c: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x0056b050: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x0056b054: move $s1, $a3
    s0 = a1;                                                    // 0x0056b058: move $s0, $a1
    a1 = 1;                                                     // 0x0056b05c: addiu $a1, $zero, 1
    func_00545580();  // 545580                                 // 0x0056b060: jal 0x545580
    a0 = s0;                                                    // 0x0056b064: move $a0, $s0
    if (v0 == 0) goto label_0x56b130;                           // 0x0056b068: beqz $v0, 0x56b130
    a0 = s2 & 0xffff;                                           // 0x0056b06c: andi $a0, $s2, 0xffff
    if (a0 == 0) goto label_0x56b114;                           // 0x0056b070: beqz $a0, 0x56b114
    v1 = 3;                                                     // 0x0056b074: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x56b104;                          // 0x0056b078: beq $a0, $v1, 0x56b104
    /* nop */                                                   // 0x0056b07c: nop 
    v1 = 2;                                                     // 0x0056b080: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x56b0dc;                          // 0x0056b084: beq $a0, $v1, 0x56b0dc
    v1 = 1;                                                     // 0x0056b088: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x56b09c;                          // 0x0056b08c: beq $a0, $v1, 0x56b09c
    /* nop */                                                   // 0x0056b090: nop 
    goto label_0x56b134;                                        // 0x0056b094: b 0x56b134
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056b098: ld $ra, 0x30($sp)
label_0x56b09c:
    a3 = *(uint16_t*)((s0) + 0xcb8);                            // 0x0056b09c: lhu $a3, 0xcb8($s0)
    v1 = 0x72 << 16;                                            // 0x0056b0a0: lui $v1, 0x72
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0056b0a4: lbu $v0, 0x115($s0)
    v1 = 0x00726f96;  // v1 + 0x6f96                            // 0x0056b0a8: addiu $v1, $v1, 0x6f96
    a0 = s0;                                                    // 0x0056b0ac: move $a0, $s0
    a2 = 0;                                                     // 0x0056b0b0: move $a2, $zero
    a1 = a3 << 4;                                               // 0x0056b0b4: sll $a1, $a3, 4
    a1 = a1 + a3;                                               // 0x0056b0b8: addu $a1, $a1, $a3
    v0 = v0 & 0xfe;                                             // 0x0056b0bc: andi $v0, $v0, 0xfe
    a1 = a1 << 2;                                               // 0x0056b0c0: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x0056b0c4: addu $v1, $v1, $a1
    a1 = *(uint8_t*)(v1);                                       // 0x0056b0c8: lbu $a1, 0($v1)
    func_005abda0();  // 5abda0                                 // 0x0056b0cc: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0056b0d0: sb $v0, 0x115($s0)
    goto label_0x56b130;                                        // 0x0056b0d4: b 0x56b130
    /* nop */                                                   // 0x0056b0d8: nop 
label_0x56b0dc:
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0056b0dc: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x0056b0e0: move $a0, $s0
    a1 = s0 + 0x50;                                             // 0x0056b0e4: addiu $a1, $s0, 0x50
    v0 = v0 & 0xfe;                                             // 0x0056b0e8: andi $v0, $v0, 0xfe
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0056b0ec: sb $v0, 0x115($s0)
    a3 = *(uint8_t*)((s0) + 0xc8c);                             // 0x0056b0f0: lbu $a3, 0xc8c($s0)
    func_00551b60();  // 551b60                                 // 0x0056b0f4: jal 0x551b60
    a2 = s0 + 0x38;                                             // 0x0056b0f8: addiu $a2, $s0, 0x38
    goto label_0x56b130;                                        // 0x0056b0fc: b 0x56b130
    /* nop */                                                   // 0x0056b100: nop 
label_0x56b104:
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0056b104: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x0056b108: ori $v1, $v1, 1
    goto label_0x56b130;                                        // 0x0056b10c: b 0x56b130
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0056b110: sb $v1, 0x115($s0)
label_0x56b114:
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0056b114: lbu $v0, 0x115($s0)
    a1 = s1 & 0xff;                                             // 0x0056b118: andi $a1, $s1, 0xff
    a0 = s0;                                                    // 0x0056b11c: move $a0, $s0
    a2 = 0;                                                     // 0x0056b120: move $a2, $zero
    v0 = v0 & 0xfe;                                             // 0x0056b124: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x0056b128: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0056b12c: sb $v0, 0x115($s0)
label_0x56b130:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0056b130: ld $ra, 0x30($sp)
label_0x56b134:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056b134: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0056b138: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056b13c: lq $s0, 0($sp)
    return;                                                     // 0x0056b140: jr $ra
    sp = sp + 0x40;                                             // 0x0056b144: addiu $sp, $sp, 0x40
}