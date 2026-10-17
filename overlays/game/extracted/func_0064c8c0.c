void func_0064c8c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0064c8c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0064c8c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0064c8c8: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0064c8cc: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x0064c8d0: move $s0, $a0
    v0 = v0 | 0x1f;                                             // 0x0064c8d4: ori $v0, $v0, 0x1f
    func_0063b190();  // 63b190                                 // 0x0064c8d8: jal 0x63b190
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0064c8dc: sh $v0, 0x546($a0)
    if (v0 == 0) goto label_0x64c90c;                           // 0x0064c8e0: beqz $v0, 0x64c90c
    v1 = 1;                                                     // 0x0064c8e4: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0064c8e8: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0064c8ec: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0064c8f0: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0064c8f4: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064c8f8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064c8fc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064c900: sb $zero, 0xb($s0)
    goto label_0x64ca3c;                                        // 0x0064c904: b 0x64ca3c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064c908: ld $ra, 0x10($sp)
label_0x64c90c:
    a1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064c90c: lbu $a1, 0xa($s0)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x0064c910: sltiu $at, $a1, 6
    if (at == 0) goto label_0x64ca38;                           // 0x0064c914: beqz $at, 0x64ca38
    a0 = 0x75 << 16;                                            // 0x0064c918: lui $a0, 0x75
    v1 = a1 << 2;                                               // 0x0064c91c: sll $v1, $a1, 2
    a0 = 0x007534d0;  // a0 + 0x34d0                            // 0x0064c920: addiu $a0, $a0, 0x34d0
    v1 = v1 + a0;                                               // 0x0064c924: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0064c928: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0064c92c: jr $v1
    /* nop */                                                   // 0x0064c930: nop 
label_0x64c934:
    v1 = 0x21;                                                  // 0x0064c934: addiu $v1, $zero, 0x21
    v0 = 1;                                                     // 0x0064c938: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0064c93c: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0064c940: move $a0, $s0
    func_0063b170();  // 63b170                                 // 0x0064c944: jal 0x63b170
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0064c948: sb $v0, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0064c94c: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0064c950: sw $v0, 0xbc0($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064c954: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x0064c958: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064c95c: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0064c960: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0064c964: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0064c968: sw $zero, 0x4ec($s0)
label_0x64c96c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0064c96c: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0064c970: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0064c974: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0064c978: jal 0x55eff0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064c97c: sb $v0, 0xa($s0)
    v0 = 0x41a0 << 16;                                          // 0x0064c980: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x0064c984: move $a0, $s0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064c988: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064c98c: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x0064c990: jal 0x5a4bf0
    a1 = 0x101b;                                                // 0x0064c994: addiu $a1, $zero, 0x101b
    goto label_0x64ca38;                                        // 0x0064c998: b 0x64ca38
    /* nop */                                                   // 0x0064c99c: nop 
label_0x64c9a0:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0064c9a0: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0064c9a4: jal 0x55eb00
    a0 = s0;                                                    // 0x0064c9a8: move $a0, $s0
    if (v0 == 0) goto label_0x64ca38;                           // 0x0064c9ac: beqz $v0, 0x64ca38
    /* nop */                                                   // 0x0064c9b0: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064c9b4: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0064c9b8: addiu $v1, $v1, 1
    goto label_0x64ca38;                                        // 0x0064c9bc: b 0x64ca38
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064c9c0: sb $v1, 0xa($s0)
label_0x64c9c4:
    v0 = a1 + 1;                                                // 0x0064c9c4: addiu $v0, $a1, 1
    a0 = s0;                                                    // 0x0064c9c8: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0064c9cc: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064c9d0: mtc1 $zero, $f12
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0064c9d4: lh $v0, 0x92($s0)
    a1 = 0x101c;                                                // 0x0064c9d8: addiu $a1, $zero, 0x101c
    FPU_F13 = FPU_F12;                                          // 0x0064c9dc: mov.s $f13, $f12
    v0 = v0 + -0x8000;                                          // 0x0064c9e0: addiu $v0, $v0, -0x8000
    func_005a4bf0();  // 5a4bf0                                 // 0x0064c9e4: jal 0x5a4bf0
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0064c9e8: sh $v0, 0x92($s0)
    goto label_0x64ca38;                                        // 0x0064c9ec: b 0x64ca38
    /* nop */                                                   // 0x0064c9f0: nop 
label_0x64c9f4:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0064c9f4: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0064c9f8: jal 0x55eb00
    a0 = s0;                                                    // 0x0064c9fc: move $a0, $s0
    if (v0 == 0) goto label_0x64ca38;                           // 0x0064ca00: beqz $v0, 0x64ca38
    /* nop */                                                   // 0x0064ca04: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0064ca08: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0064ca0c: addiu $v1, $v1, 1
    goto label_0x64ca38;                                        // 0x0064ca10: b 0x64ca38
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064ca14: sb $v1, 0xa($s0)
label_0x64ca18:
    v1 = 1;                                                     // 0x0064ca18: addiu $v1, $zero, 1
    v0 = 0x4a;                                                  // 0x0064ca1c: addiu $v0, $zero, 0x4a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0064ca20: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x0064ca24: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0064ca28: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064ca2c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0064ca30: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0064ca34: sb $zero, 0xb($s0)
label_0x64ca38:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0064ca38: ld $ra, 0x10($sp)
label_0x64ca3c:
    s0 = *(vec128_t*)(sp);                                      // 0x0064ca3c: lq $s0, 0($sp)
    return;                                                     // 0x0064ca40: jr $ra
    sp = sp + 0x20;                                             // 0x0064ca44: addiu $sp, $sp, 0x20
}