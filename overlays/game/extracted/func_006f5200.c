void func_006f5200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f5200: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x006f5204: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f5208: sd $ra, 0x10($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006f520c: mtc1 $v0, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x006f5210: sq $s0, 0($sp)
    v1 = 0xa;                                                   // 0x006f5214: addiu $v1, $zero, 0xa
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006f5218: lbu $a2, 0xa($a0)
    s0 = a0;                                                    // 0x006f521c: move $s0, $a0
    a1 = s0 + 0xd18;                                            // 0x006f5220: addiu $a1, $s0, 0xd18
    v0 = a2 + 1;                                                // 0x006f5224: addiu $v0, $a2, 1
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x006f5228: sb $v0, 0xa($a0)
    v0 = *(uint8_t*)((a0) + 0x115);                             // 0x006f522c: lbu $v0, 0x115($a0)
    v0 = v0 | 1;                                                // 0x006f5230: ori $v0, $v0, 1
    *(uint8_t*)((a0) + 0x115) = v0;                             // 0x006f5234: sb $v0, 0x115($a0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006f5238: lbu $v0, -0x5f20($gp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006f523c: div $zero, $v1, $v0
    /* nop */                                                   // 0x006f5240: nop 
    /* nop */                                                   // 0x006f5244: nop 
    v0 = lo;                                                    // 0x006f5248: mflo $v0
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x006f524c: sh $v0, 0xe($a0)
    v0 = *(int16_t*)((a0) + 0xe);                               // 0x006f5250: lh $v0, 0xe($a0)
    v0 = v0 + 1;                                                // 0x006f5254: addiu $v0, $v0, 1
    a0 = s0 + 0xcc;                                             // 0x006f5258: addiu $a0, $s0, 0xcc
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006f525c: mtc1 $v0, $f1
    /* nop */                                                   // 0x006f5260: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006f5264: cvt.s.w $f1, $f1
    FPU_F12 = FPU_F0 / FPU_F1;                                  // 0x006f5268: div.s $f12, $f0, $f1
    /* nop */                                                   // 0x006f526c: nop 
    /* nop */                                                   // 0x006f5270: nop 
    func_003435d0();  // 3435d0                                 // 0x006f5274: jal 0x3435d0
    /* nop */                                                   // 0x006f5278: nop 
    a0 = *(int16_t*)((s0) + 0x90);                              // 0x006f527c: lh $a0, 0x90($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006f5280: lh $v1, 0xe($s0)
    a0 = -a0;                                                   // 0x006f5284: negu $a0, $a0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x006f5288: mtc1 $a0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f528c: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f5290: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006f5294: cvt.s.w $f1, $f1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006f5298: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x006f529c: div.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006f52a0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006f52a4: mfc1 $v1, $f0
    /* nop */                                                   // 0x006f52a8: nop 
    *(uint16_t*)((s0) + 0x98) = v1;                             // 0x006f52ac: sh $v1, 0x98($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f52b0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f52b4: lq $s0, 0($sp)
    return;                                                     // 0x006f52b8: jr $ra
    sp = sp + 0x20;                                             // 0x006f52bc: addiu $sp, $sp, 0x20
}