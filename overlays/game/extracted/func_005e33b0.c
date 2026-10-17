void func_005e33b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e33b0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005e33b4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e33b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e33bc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e33c0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e33f4;                          // 0x005e33c4: beq $a1, $v1, 0x5e33f4
    s0 = a0;                                                    // 0x005e33c8: move $s0, $a0
    if (a1 == 0) goto label_0x5e33dc;                           // 0x005e33cc: beqz $a1, 0x5e33dc
    /* nop */                                                   // 0x005e33d0: nop 
    goto label_0x5e3420;                                        // 0x005e33d4: b 0x5e3420
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e33d8: ld $ra, 0x10($sp)
label_0x5e33dc:
    v0 = a1 + 1;                                                // 0x005e33dc: addiu $v0, $a1, 1
    a1 = 0x11;                                                  // 0x005e33e0: addiu $a1, $zero, 0x11
    func_005e3fc0();  // 5e3fc0                                 // 0x005e33e4: jal 0x5e3fc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e33e8: sb $v0, 0xa($s0)
    goto label_0x5e341c;                                        // 0x005e33ec: b 0x5e341c
    /* nop */                                                   // 0x005e33f0: nop 
label_0x5e33f4:
    v0 = 0x3f80 << 16;                                          // 0x005e33f4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e33f8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e33fc: jal 0x55eb00
    /* nop */                                                   // 0x005e3400: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e3404: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e3408: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e341c;                           // 0x005e340c: blez $v1, 0x5e341c
    a0 = s0;                                                    // 0x005e3410: move $a0, $s0
    func_005e3a80();  // 5e3a80                                 // 0x005e3414: jal 0x5e3a80
    /* nop */                                                   // 0x005e3418: nop 
label_0x5e341c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e341c: ld $ra, 0x10($sp)
label_0x5e3420:
    s0 = *(vec128_t*)(sp);                                      // 0x005e3420: lq $s0, 0($sp)
    return;                                                     // 0x005e3424: jr $ra
    sp = sp + 0x20;                                             // 0x005e3428: addiu $sp, $sp, 0x20
}