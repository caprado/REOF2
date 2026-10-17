void func_006481f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006481f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006481f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006481f8: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x006481fc: lhu $v0, 0x546($a0)
    s0 = a0;                                                    // 0x00648200: move $s0, $a0
    v0 = v0 | 0xf;                                              // 0x00648204: ori $v0, $v0, 0xf
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00648208: sh $v0, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0064820c: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x00648210: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x648220;                           // 0x00648214: beqz $v0, 0x648220
    /* nop */                                                   // 0x00648218: nop 
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064821c: sb $zero, 0xa($s0)
label_0x648220:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x00648220: lbu $a0, 0xa($s0)
    v1 = 2;                                                     // 0x00648224: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6482b0;                          // 0x00648228: beq $a0, $v1, 0x6482b0
    a1 = 1;                                                     // 0x0064822c: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x648260;                          // 0x00648230: beq $a0, $a1, 0x648260
    /* nop */                                                   // 0x00648234: nop 
    if (a0 == 0) goto label_0x648248;                           // 0x00648238: beqz $a0, 0x648248
    v1 = a0 + 1;                                                // 0x0064823c: addiu $v1, $a0, 1
    goto label_0x6482c0;                                        // 0x00648240: b 0x6482c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00648244: ld $ra, 0x10($sp)
label_0x648248:
    v0 = 0x1a;                                                  // 0x00648248: addiu $v0, $zero, 0x1a
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0064824c: sb $v1, 0xa($s0)
    a0 = s0;                                                    // 0x00648250: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x00648254: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x00648258: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = a1;                             // 0x0064825c: sb $a1, 0xd14($s0)
label_0x648260:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00648260: lbu $v1, 0xa($s0)
    v0 = 0x3f80 << 16;                                          // 0x00648264: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x00648268: move $a0, $s0
    v1 = v1 + 1;                                                // 0x0064826c: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00648270: sb $v1, 0xa($s0)
    func_0055eff0();  // 55eff0                                 // 0x00648274: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x00648278: sw $v0, 0xbc0($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x0064827c: lh $v1, 0x520($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00648280: mtc1 $zero, $f12
    v0 = 0x205c;                                                // 0x00648284: addiu $v0, $zero, 0x205c
    if (v1 != v0) goto label_0x648298;                          // 0x00648288: bne $v1, $v0, 0x648298
    v0 = 0x40c0 << 16;                                          // 0x0064828c: lui $v0, 0x40c0
    goto label_0x64829c;                                        // 0x00648290: b 0x64829c
    FPU_F13 = FPU_F12;                                          // 0x00648294: mov.s $f13, $f12
label_0x648298:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00648298: mtc1 $v0, $f13
label_0x64829c:
    a0 = s0;                                                    // 0x0064829c: move $a0, $s0
    func_005a4bf0();  // 5a4bf0                                 // 0x006482a0: jal 0x5a4bf0
    a1 = 0x205f;                                                // 0x006482a4: addiu $a1, $zero, 0x205f
    goto label_0x6482bc;                                        // 0x006482a8: b 0x6482bc
    /* nop */                                                   // 0x006482ac: nop 
label_0x6482b0:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x006482b0: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x006482b4: jal 0x55eb00
    a0 = s0;                                                    // 0x006482b8: move $a0, $s0
label_0x6482bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006482bc: ld $ra, 0x10($sp)
label_0x6482c0:
    s0 = *(vec128_t*)(sp);                                      // 0x006482c0: lq $s0, 0($sp)
    return;                                                     // 0x006482c4: jr $ra
    sp = sp + 0x20;                                             // 0x006482c8: addiu $sp, $sp, 0x20
}