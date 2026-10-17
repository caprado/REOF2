void func_0058c310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058c310: addiu $sp, $sp, -0x20
    a2 = 1;                                                     // 0x0058c314: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058c318: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x0058c31c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0058c320: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x0058c324: sb $a2, 0xbbd($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x0058c328: lhu $a1, 0x546($a0)
    a1 = a1 | 8;                                                // 0x0058c32c: ori $a1, $a1, 8
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x0058c330: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x0058c334: sb $v1, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0058c338: lbu $v1, 0xa($a0)
    if (v1 == a2) goto label_0x58c384;                          // 0x0058c33c: beq $v1, $a2, 0x58c384
    s0 = a0;                                                    // 0x0058c340: move $s0, $a0
    if (v1 == 0) goto label_0x58c354;                           // 0x0058c344: beqz $v1, 0x58c354
    /* nop */                                                   // 0x0058c348: nop 
    goto label_0x58c3b0;                                        // 0x0058c34c: b 0x58c3b0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058c350: ld $ra, 0x10($sp)
label_0x58c354:
    v1 = v1 + 1;                                                // 0x0058c354: addiu $v1, $v1, 1
    v0 = 0x42d8 << 16;                                          // 0x0058c358: lui $v0, 0x42d8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0058c35c: sb $v1, 0xa($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0058c360: mtc1 $v0, $f0
    FPU_F1 = *(float*)((s0) + 0x184);  // Load float            // 0x0058c364: lwc1 $f1, 0x184($s0)
    a1 = 7;                                                     // 0x0058c368: addiu $a1, $zero, 7
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058c36c: mtc1 $zero, $f12
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0058c370: sub.s $f0, $f1, $f0
    func_0058d9d0();  // 58d9d0                                 // 0x0058c374: jal 0x58d9d0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0058c378: swc1 $f0, 0x3c($s0)
    goto label_0x58c3ac;                                        // 0x0058c37c: b 0x58c3ac
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0058c380: sb $zero, 0xbbb($s0)
label_0x58c384:
    v0 = 0x3f80 << 16;                                          // 0x0058c384: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058c388: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058c38c: jal 0x55eb00
    /* nop */                                                   // 0x0058c390: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0058c394: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0058c398: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x58c3ac;                           // 0x0058c39c: blez $v1, 0x58c3ac
    a0 = s0;                                                    // 0x0058c3a0: move $a0, $s0
    func_0058d2d0();  // 58d2d0                                 // 0x0058c3a4: jal 0x58d2d0
    /* nop */                                                   // 0x0058c3a8: nop 
label_0x58c3ac:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058c3ac: ld $ra, 0x10($sp)
label_0x58c3b0:
    s0 = *(vec128_t*)(sp);                                      // 0x0058c3b0: lq $s0, 0($sp)
    return;                                                     // 0x0058c3b4: jr $ra
    sp = sp + 0x20;                                             // 0x0058c3b8: addiu $sp, $sp, 0x20
}