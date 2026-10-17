void func_006abc10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xe0;                                            // 0x006abc10: addiu $sp, $sp, -0xe0
    v1 = 0xc;                                                   // 0x006abc14: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006abc18: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006abc1c: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006abc20: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006abc24: sq $s0, 0($sp)
    a0 = sp + 0xc0;                                             // 0x006abc28: addiu $a0, $sp, 0xc0
    if (a0 == 0) goto label_0x6abc50;                           // 0x006abc2c: beqz $a0, 0x6abc50
    s0 = a1;                                                    // 0x006abc30: move $s0, $a1
label_0x6abc34:
    *(uint8_t*)(a0) = 0;                                        // 0x006abc34: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x006abc38: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x006abc3c: addiu $a0, $a0, 1
    /* nop */                                                   // 0x006abc40: nop 
    /* nop */                                                   // 0x006abc44: nop 
    if (v1 != 0) goto label_0x6abc34;                           // 0x006abc48: bnez $v1, 0x6abc34
    /* nop */                                                   // 0x006abc4c: nop 
label_0x6abc50:
    v1 = 0x74 << 16;                                            // 0x006abc50: lui $v1, 0x74
    a3 = 0x74 << 16;                                            // 0x006abc54: lui $a3, 0x74
    v1 = 0x0073cd50;  // v1 + -0x32b0                           // 0x006abc58: addiu $v1, $v1, -0x32b0
    a1 = sp + 0xb0;                                             // 0x006abc5c: addiu $a1, $sp, 0xb0
    a2 = g_0073cd50;  // Global at 0x0073cd50                   // 0x006abc60: ld $a2, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006abc64: lwc1 $f0, 8($v1)
    a3 = 0x0073cd60;  // a3 + -0x32a0                           // 0x006abc68: addiu $a3, $a3, -0x32a0
    a0 = sp + 0xa0;                                             // 0x006abc6c: addiu $a0, $sp, 0xa0
    *(uint64_t*)(a1) = a2;                                      // 0x006abc70: sd $a2, 0($a1)
    v1 = 2;                                                     // 0x006abc74: addiu $v1, $zero, 2
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x006abc78: swc1 $f0, 8($a1)
    a2 = g_0073cd60;  // Global at 0x0073cd60                   // 0x006abc7c: ld $a2, 0($a3)
    FPU_F0 = *(float*)((a3) + 8);  // Load float                // 0x006abc80: lwc1 $f0, 8($a3)
    *(uint64_t*)(a0) = a2;                                      // 0x006abc84: sd $a2, 0($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x006abc88: swc1 $f0, 8($a0)
    a2 = *(uint8_t*)((s1) + 0xbbb);                             // 0x006abc8c: lbu $a2, 0xbbb($s1)
    if (a2 == v1) goto label_0x6abd0c;                          // 0x006abc90: beq $a2, $v1, 0x6abd0c
    v1 = 1;                                                     // 0x006abc94: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x6abcc4;                          // 0x006abc98: beq $a2, $v1, 0x6abcc4
    a0 = s1 + 0xd18;                                            // 0x006abc9c: addiu $a0, $s1, 0xd18
    if (a2 == 0) goto label_0x6abcb0;                           // 0x006abca0: beqz $a2, 0x6abcb0
    a0 = s1 + 0x38;                                             // 0x006abca4: addiu $a0, $s1, 0x38
    goto label_0x6abd78;                                        // 0x006abca8: b 0x6abd78
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006abcac: ld $ra, 0x20($sp)
label_0x6abcb0:
    func_00349ed0();  // 349ed0                                 // 0x006abcb0: jal 0x349ed0
    a1 = s0;                                                    // 0x006abcb4: move $a1, $s0
    v0 = (int64_t)v0 << 0x30;                                   // 0x006abcb8: dsll32 $v0, $v0, 0x10
    goto label_0x6abd74;                                        // 0x006abcbc: b 0x6abd74
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006abcc0: dsra32 $v0, $v0, 0x10
label_0x6abcc4:
    func_0057c7a0();  // 57c7a0                                 // 0x006abcc4: jal 0x57c7a0
    a2 = sp + 0x30;                                             // 0x006abcc8: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x006abccc: addiu $a0, $sp, 0x30
    func_00192000();  // 192000                                 // 0x006abcd0: jal 0x192000
    a1 = sp + 0x60;                                             // 0x006abcd4: addiu $a1, $sp, 0x60
    a1 = s0;                                                    // 0x006abcd8: move $a1, $s0
    a2 = s1 + 0x38;                                             // 0x006abcdc: addiu $a2, $s1, 0x38
    func_00343410();  // 343410                                 // 0x006abce0: jal 0x343410
    a0 = sp + 0xd0;                                             // 0x006abce4: addiu $a0, $sp, 0xd0
    a0 = sp + 0xd0;                                             // 0x006abce8: addiu $a0, $sp, 0xd0
    func_001917f0();  // 1917f0                                 // 0x006abcec: jal 0x1917f0
    a1 = sp + 0x60;                                             // 0x006abcf0: addiu $a1, $sp, 0x60
    a0 = sp + 0xc0;                                             // 0x006abcf4: addiu $a0, $sp, 0xc0
    func_00349ed0();  // 349ed0                                 // 0x006abcf8: jal 0x349ed0
    a1 = sp + 0xd0;                                             // 0x006abcfc: addiu $a1, $sp, 0xd0
    v0 = (int64_t)v0 << 0x30;                                   // 0x006abd00: dsll32 $v0, $v0, 0x10
    goto label_0x6abd74;                                        // 0x006abd04: b 0x6abd74
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006abd08: dsra32 $v0, $v0, 0x10
label_0x6abd0c:
    a1 = s1 + 0xd18;                                            // 0x006abd0c: addiu $a1, $s1, 0xd18
    func_0057c7a0();  // 57c7a0                                 // 0x006abd10: jal 0x57c7a0
    a2 = sp + 0x50;                                             // 0x006abd14: addiu $a2, $sp, 0x50
    a0 = s1 + 0xd18;                                            // 0x006abd18: addiu $a0, $s1, 0xd18
    a1 = sp + 0xb0;                                             // 0x006abd1c: addiu $a1, $sp, 0xb0
    func_0057c7a0();  // 57c7a0                                 // 0x006abd20: jal 0x57c7a0
    a2 = sp + 0x40;                                             // 0x006abd24: addiu $a2, $sp, 0x40
    a0 = sp + 0x50;                                             // 0x006abd28: addiu $a0, $sp, 0x50
    a1 = sp + 0x40;                                             // 0x006abd2c: addiu $a1, $sp, 0x40
    func_00192110();  // 192110                                 // 0x006abd30: jal 0x192110
    a2 = sp + 0x30;                                             // 0x006abd34: addiu $a2, $sp, 0x30
    a0 = sp + 0x30;                                             // 0x006abd38: addiu $a0, $sp, 0x30
    func_00192000();  // 192000                                 // 0x006abd3c: jal 0x192000
    a1 = sp + 0x60;                                             // 0x006abd40: addiu $a1, $sp, 0x60
    a1 = s0;                                                    // 0x006abd44: move $a1, $s0
    a2 = s1 + 0x38;                                             // 0x006abd48: addiu $a2, $s1, 0x38
    func_00343410();  // 343410                                 // 0x006abd4c: jal 0x343410
    a0 = sp + 0xd0;                                             // 0x006abd50: addiu $a0, $sp, 0xd0
    a0 = sp + 0xd0;                                             // 0x006abd54: addiu $a0, $sp, 0xd0
    func_001917f0();  // 1917f0                                 // 0x006abd58: jal 0x1917f0
    a1 = sp + 0x60;                                             // 0x006abd5c: addiu $a1, $sp, 0x60
    a0 = sp + 0xc0;                                             // 0x006abd60: addiu $a0, $sp, 0xc0
    func_00349ed0();  // 349ed0                                 // 0x006abd64: jal 0x349ed0
    a1 = sp + 0xd0;                                             // 0x006abd68: addiu $a1, $sp, 0xd0
    v0 = (int64_t)v0 << 0x30;                                   // 0x006abd6c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006abd70: dsra32 $v0, $v0, 0x10
label_0x6abd74:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006abd74: ld $ra, 0x20($sp)
label_0x6abd78:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006abd78: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006abd7c: lq $s0, 0($sp)
    return;                                                     // 0x006abd80: jr $ra
    sp = sp + 0xe0;                                             // 0x006abd84: addiu $sp, $sp, 0xe0
}