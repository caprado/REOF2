void func_006e8428() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006e8428: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006e842c: sd $s5, 0x60($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e8430: sd $s0, 0x10($sp)
    s5 = a1;                                                    // 0x006e8434: move $s5, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006e8438: sd $ra, 0x70($sp)
    s0 = a0;                                                    // 0x006e843c: move $s0, $a0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e8440: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e8444: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e8448: sd $s2, 0x30($sp)
    if (a2 == 0) goto label_0x6e8470;                           // 0x006e844c: beqz $a2, 0x6e8470
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e8450: sd $s1, 0x20($sp)
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006e8454: lw $v0, 0x50($s0)
    s1 = *(int32_t*)((s0) + 0x78);                              // 0x006e8458: lw $s1, 0x78($s0)
    s4 = *(int32_t*)((v0) + 0x58);                              // 0x006e845c: lw $s4, 0x58($v0)
    a2 = *(int64_t*)((v0) + 0xe0);                              // 0x006e8460: ld $a2, 0xe0($v0)
    s2 = *(int32_t*)((v0) + 0x68);                              // 0x006e8464: lw $s2, 0x68($v0)
    goto label_0x6e8488;                                        // 0x006e8468: b 0x6e8488
    s3 = *(int32_t*)((v0) + 0x50);                              // 0x006e846c: lw $s3, 0x50($v0)
label_0x6e8470:
    v0 = *(int32_t*)((s0) + 0x50);                              // 0x006e8470: lw $v0, 0x50($s0)
    s1 = *(int32_t*)((s0) + 0x6c);                              // 0x006e8474: lw $s1, 0x6c($s0)
    s4 = *(int32_t*)((v0) + 0x54);                              // 0x006e8478: lw $s4, 0x54($v0)
    a2 = *(int64_t*)((v0) + 0xd8);                              // 0x006e847c: ld $a2, 0xd8($v0)
    s2 = *(int32_t*)((v0) + 0x64);                              // 0x006e8480: lw $s2, 0x64($v0)
    s3 = *(int32_t*)((v0) + 0x48);                              // 0x006e8484: lw $s3, 0x48($v0)
label_0x6e8488:
    a1 = (unsigned)a2 >> 8;  // 64-bit                          // 0x006e8488: dsrl $a1, $a2, 8
    v0 = (unsigned)a2 >> 0x18;  // 64-bit                       // 0x006e848c: dsrl $v0, $a2, 0x18
    v1 = (unsigned)a2 >> 0x10;  // 64-bit                       // 0x006e8490: dsrl $v1, $a2, 0x10
    a1 = a1 & 0xff;                                             // 0x006e8494: andi $a1, $a1, 0xff
    a1 = a1 & 0xff;                                             // 0x006e8498: andi $a1, $a1, 0xff
    v0 = v0 & 0xff;                                             // 0x006e849c: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006e84a0: andi $v1, $v1, 0xff
    a2 = a2 & 0xff;                                             // 0x006e84a4: andi $a2, $a2, 0xff
    v0 = v0 & 0xff;                                             // 0x006e84a8: andi $v0, $v0, 0xff
    v1 = v1 & 0xff;                                             // 0x006e84ac: andi $v1, $v1, 0xff
    a2 = a2 & 0xff;                                             // 0x006e84b0: andi $a2, $a2, 0xff
    *(uint8_t*)((sp) + 2) = a1;                                 // 0x006e84b4: sb $a1, 2($sp)
    a0 = s1;                                                    // 0x006e84b8: move $a0, $s1
    *(uint8_t*)(sp) = v0;                                       // 0x006e84bc: sb $v0, 0($sp)
    *(uint8_t*)((sp) + 1) = v1;                                 // 0x006e84c0: sb $v1, 1($sp)
    a1 = 0;                                                     // 0x006e84c4: move $a1, $zero
    func_006d1d18();  // 6d1d18                                 // 0x006e84c8: jal 0x6d1d18
    *(uint8_t*)((sp) + 3) = a2;                                 // 0x006e84cc: sb $a2, 3($sp)
    func_006d4540();  // 6d4540                                 // 0x006e84d0: jal 0x6d4540
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x006e84d4: lw $a0, 0x70($s0)
    a1 = s2;                                                    // 0x006e84d8: move $a1, $s2
    a0 = s1;                                                    // 0x006e84dc: move $a0, $s1
    func_006d1e00();  // 6d1e00                                 // 0x006e84e0: jal 0x6d1e00
    a2 = v0;                                                    // 0x006e84e4: move $a2, $v0
    a1 = s4;                                                    // 0x006e84e8: move $a1, $s4
    a2 = s3;                                                    // 0x006e84ec: move $a2, $s3
    func_006d1e00();  // 6d1e00                                 // 0x006e84f0: jal 0x6d1e00
    a0 = s1;                                                    // 0x006e84f4: move $a0, $s1
    a0 = s1;                                                    // 0x006e84f8: move $a0, $s1
    a1 = sp;                                                    // 0x006e84fc: move $a1, $sp
    func_006d1e00();  // 6d1e00                                 // 0x006e8500: jal 0x6d1e00
    a2 = 4;                                                     // 0x006e8504: addiu $a2, $zero, 4
    a0 = s1;                                                    // 0x006e8508: move $a0, $s1
    a1 = s5;                                                    // 0x006e850c: move $a1, $s5
    func_006d1e30();  // 6d1e30                                 // 0x006e8510: jal 0x6d1e30
    a2 = 0;                                                     // 0x006e8514: move $a2, $zero
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006e8518: ld $ra, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006e851c: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e8520: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e8524: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e8528: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e852c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e8530: ld $s0, 0x10($sp)
    return;                                                     // 0x006e8534: jr $ra
    sp = sp + 0x80;                                             // 0x006e8538: addiu $sp, $sp, 0x80
}