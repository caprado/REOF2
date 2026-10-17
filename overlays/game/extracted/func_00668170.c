void func_00668170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00668170: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00668174: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00668178: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066817c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00668180: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6681e4;                          // 0x00668184: beq $a1, $v1, 0x6681e4
    s0 = a0;                                                    // 0x00668188: move $s0, $a0
    if (a1 == 0) goto label_0x6681b0;                           // 0x0066818c: beqz $a1, 0x6681b0
    v1 = 0xff;                                                  // 0x00668190: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6681a4;                          // 0x00668194: beq $a1, $v1, 0x6681a4
    /* nop */                                                   // 0x00668198: nop 
    goto label_0x668234;                                        // 0x0066819c: b 0x668234
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006681a0: ld $ra, 0x10($sp)
label_0x6681a4:
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006681a4: sb $zero, 0xa($s0)
    v0 = 0x41;                                                  // 0x006681a8: addiu $v0, $zero, 0x41
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006681ac: sb $v0, 0xc54($s0)
label_0x6681b0:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x006681b0: lbu $v1, 0xa($s0)
    v0 = 0x4120 << 16;                                          // 0x006681b4: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006681b8: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x006681bc: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006681c0: mtc1 $zero, $f12
    a1 = 7;                                                     // 0x006681c4: addiu $a1, $zero, 7
    a2 = 0;                                                     // 0x006681c8: move $a2, $zero
    v0 = v1 + 1;                                                // 0x006681cc: addiu $v0, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006681d0: sb $v0, 0xa($s0)
    func_00669b60();  // 669b60                                 // 0x006681d4: jal 0x669b60
    *(uint8_t*)((s0) + 0x115) = 0;                              // 0x006681d8: sb $zero, 0x115($s0)
    goto label_0x668230;                                        // 0x006681dc: b 0x668230
    /* nop */                                                   // 0x006681e0: nop 
label_0x6681e4:
    func_0055eb00();  // 55eb00                                 // 0x006681e4: jal 0x55eb00
    FPU_F12 = *(float*)((gp) + -0x5f78);  // Load float         // 0x006681e8: lwc1 $f12, -0x5f78($gp)
    v1 = (int64_t)v0 << 0x38;                                   // 0x006681ec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006681f0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x668230;                           // 0x006681f4: blez $v1, 0x668230
    /* nop */                                                   // 0x006681f8: nop 
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x006681fc: lbu $v1, 0x115($s0)
    v0 = 1;                                                     // 0x00668200: addiu $v0, $zero, 1
    v1 = v1 | 1;                                                // 0x00668204: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x00668208: sb $v1, 0x115($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0066820c: lbu $v1, 8($s0)
    if (v1 != v0) goto label_0x668228;                          // 0x00668210: bne $v1, $v0, 0x668228
    a0 = s0;                                                    // 0x00668214: move $a0, $s0
    func_0066ad20();  // 66ad20                                 // 0x00668218: jal 0x66ad20
    a0 = s0;                                                    // 0x0066821c: move $a0, $s0
    goto label_0x668230;                                        // 0x00668220: b 0x668230
    /* nop */                                                   // 0x00668224: nop 
label_0x668228:
    func_00669920();  // 669920                                 // 0x00668228: jal 0x669920
    /* nop */                                                   // 0x0066822c: nop 
label_0x668230:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00668230: ld $ra, 0x10($sp)
label_0x668234:
    s0 = *(vec128_t*)(sp);                                      // 0x00668234: lq $s0, 0($sp)
    return;                                                     // 0x00668238: jr $ra
    sp = sp + 0x20;                                             // 0x0066823c: addiu $sp, $sp, 0x20
}