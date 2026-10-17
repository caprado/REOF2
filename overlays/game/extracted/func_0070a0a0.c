void func_0070a0a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070a0a0: addiu $sp, $sp, -0x20
    v1 = 0x17;                                                  // 0x0070a0a4: addiu $v1, $zero, 0x17
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070a0a8: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x0070a0ac: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0070a0b0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0070a0b4: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0070a0b8: sb $v0, 0x32($a0)
    v1 = 1;                                                     // 0x0070a0bc: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x0070a0c0: sb $v1, 0xbbd($a0)
    v0 = 0x75 << 16;                                            // 0x0070a0c4: lui $v0, 0x75
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x0070a0c8: lwc1 $f2, 0x38($a0)
    v0 = 0x00750340;  // v0 + 0x340                             // 0x0070a0cc: addiu $v0, $v0, 0x340
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x0070a0d0: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x0070a0d4: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x0070a0d8: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x0070a0dc: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x0070a0e0: swc1 $f0, 0x4c($a0)
    a3 = *(int16_t*)((a0) + 0x90);                              // 0x0070a0e4: lh $a3, 0x90($a0)
    a2 = *(int16_t*)((a0) + 0x92);                              // 0x0070a0e8: lh $a2, 0x92($a0)
    a1 = *(int16_t*)((a0) + 0x94);                              // 0x0070a0ec: lh $a1, 0x94($a0)
    v1 = *(int16_t*)((a0) + 0x96);                              // 0x0070a0f0: lh $v1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = a3;                             // 0x0070a0f4: sh $a3, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a2;                             // 0x0070a0f8: sh $a2, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a1;                             // 0x0070a0fc: sh $a1, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = v1;                             // 0x0070a100: sh $v1, 0xa6($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x0070a104: lbu $v1, 8($a0)
    v1 = v1 << 2;                                               // 0x0070a108: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0070a10c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0070a110: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0070a114: jalr $v0
    s0 = a0;                                                    // 0x0070a118: move $s0, $a0
    func_0070ab80();  // 70ab80                                 // 0x0070a11c: jal 0x70ab80
    a0 = s0;                                                    // 0x0070a120: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070a124: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070a128: lq $s0, 0($sp)
    return;                                                     // 0x0070a12c: jr $ra
    sp = sp + 0x20;                                             // 0x0070a130: addiu $sp, $sp, 0x20
}