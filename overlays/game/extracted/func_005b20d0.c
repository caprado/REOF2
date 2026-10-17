void func_005b20d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b20d0: addiu $sp, $sp, -0x20
    v0 = 0xc;                                                   // 0x005b20d4: addiu $v0, $zero, 0xc
    v1 = sp + 0x10;                                             // 0x005b20d8: addiu $v1, $sp, 0x10
    if (v1 == 0) goto label_0x5b2100;                           // 0x005b20dc: beqz $v1, 0x5b2100
    *(uint64_t*)(sp) = ra;                                      // 0x005b20e0: sd $ra, 0($sp)
label_0x5b20e4:
    *(uint8_t*)(v1) = 0;                                        // 0x005b20e4: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x005b20e8: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x005b20ec: addiu $v1, $v1, 1
    /* nop */                                                   // 0x005b20f0: nop 
    /* nop */                                                   // 0x005b20f4: nop 
    if (v0 != 0) goto label_0x5b20e4;                           // 0x005b20f8: bnez $v0, 0x5b20e4
    /* nop */                                                   // 0x005b20fc: nop 
label_0x5b2100:
    if (a1 == 0) goto label_0x5b2128;                           // 0x005b2100: beqz $a1, 0x5b2128
    v0 = 1 << 16;                                               // 0x005b2104: lui $v0, 1
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x005b2108: lwc1 $f2, 0($a1)
    v0 = sp + 0x10;                                             // 0x005b210c: addiu $v0, $sp, 0x10
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x005b2110: lwc1 $f1, 4($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005b2114: lwc1 $f0, 8($a1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005b2118: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005b211c: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005b2120: swc1 $f0, 8($v0)
    v0 = 1 << 16;                                               // 0x005b2124: lui $v0, 1
label_0x5b2128:
    t2 = 0x63 << 16;                                            // 0x005b2128: lui $t2, 0x63
    a1 = sp + 0x10;                                             // 0x005b212c: addiu $a1, $sp, 0x10
    a2 = 0;                                                     // 0x005b2130: move $a2, $zero
    a3 = 0x54;                                                  // 0x005b2134: addiu $a3, $zero, 0x54
    t0 = 0;                                                     // 0x005b2138: move $t0, $zero
    t2 = 0x00629700;  // t2 + -0x6900                           // 0x005b213c: addiu $t2, $t2, -0x6900
    func_00627180();  // 627180                                 // 0x005b2140: jal 0x627180
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b2144: ori $t1, $v0, 0xa193
    ra = *(int64_t*)(sp);                                       // 0x005b2148: ld $ra, 0($sp)
    return;                                                     // 0x005b214c: jr $ra
    sp = sp + 0x20;                                             // 0x005b2150: addiu $sp, $sp, 0x20
}