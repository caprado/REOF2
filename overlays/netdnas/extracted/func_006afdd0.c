void func_006afdd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006afdd0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006afdd4: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x006afdd8: move $s0, $a0
    a0 = sp;                                                    // 0x006afddc: move $a0, $sp
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006afde0: sd $s1, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006afde4: sd $s2, 0x20($sp)
    s2 = 0x8000 << 16;                                          // 0x006afde8: lui $s2, 0x8000
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006afdec: sd $s3, 0x28($sp)
    *(float*)((sp) + 0x48) = FPU_F22;  // Store float           // 0x006afdf0: swc1 $f22, 0x48($sp)
    *(float*)((sp) + 0x40) = FPU_F21;  // Store float           // 0x006afdf4: swc1 $f21, 0x40($sp)
    *(float*)((sp) + 0x38) = FPU_F20;  // Store float           // 0x006afdf8: swc1 $f20, 0x38($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006afdfc: sd $ra, 0x30($sp)
    func_006b2bd8();  // 6b2bd8                                 // 0x006afe00: jal 0x6b2bd8
    s1 = 0;                                                     // 0x006afe04: move $s1, $zero
    v0 = *(uint16_t*)(sp);                                      // 0x006afe08: lhu $v0, 0($sp)
    s3 = sp;                                                    // 0x006afe0c: move $s3, $sp
    at = 0x4eff << 16;                                          // 0x006afe10: lui $at, 0x4eff
    at = 0x4effffff;  // at | 0xffff                            // 0x006afe14: ori $at, $at, 0xffff
    FPU_F22 = at;  // move to FPU (bit copy)                    // 0x006afe18: mtc1 $at, $f22
    v0 = (unsigned)v0 >> 8;                                     // 0x006afe1c: srl $v0, $v0, 8
    at = 0x4380 << 16;                                          // 0x006afe20: lui $at, 0x4380
    FPU_F21 = at;  // move to FPU (bit copy)                    // 0x006afe24: mtc1 $at, $f21
    v0 = v0 & 7;                                                // 0x006afe28: andi $v0, $v0, 7
    at = 0x4f00 << 16;                                          // 0x006afe2c: lui $at, 0x4f00
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x006afe30: mtc1 $at, $f20
    v0 = v0 ^ s0;                                               // 0x006afe34: xor $v0, $v0, $s0
    s0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006afe38: sltiu $s0, $v0, 1
    /* nop */                                                   // 0x006afe3c: nop 
label_0x6afe40:
    func_0071a158();  // 71a158                                 // 0x006afe40: jal 0x71a158
    /* nop */                                                   // 0x006afe44: nop 
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006afe48: mtc1 $v0, $f0
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006afe4c: cvt.s.w $f0, $f0
    a0 = s3 + s1;                                               // 0x006afe50: addu $a0, $s3, $s1
    s1 = s1 + 1;                                                // 0x006afe54: addiu $s1, $s1, 1
    /* nop */                                                   // 0x006afe58: nop 
    /* nop */                                                   // 0x006afe5c: nop 
    FPU_F0 = FPU_F0 / FPU_F22;                                  // 0x006afe60: div.s $f0, $f0, $f22
    FPU_F0 = FPU_F0 * FPU_F21;                                  // 0x006afe64: mul.s $f0, $f0, $f21
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006afe68: c.le.s $f20, $f0
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006afe6c: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006afe70: mfc1 $v0, $f1
    if (!FPU_cond) goto label_0x6afe8c;                         // 0x006afe74: bc1f 0x6afe8c
    v1 = ((unsigned)s1 < (unsigned)2) ? 1 : 0;                  // 0x006afe78: sltiu $v1, $s1, 2
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x006afe7c: sub.s $f0, $f0, $f20
    FPU_F1 = (int32_t)FPU_F0;  // float -> int                  // 0x006afe80: cvt.w.s $f1, $f0
    v0 = FPU_F1;  // move from FPU (bit copy)                   // 0x006afe84: mfc1 $v0, $f1
    v0 = v0 | s2;                                               // 0x006afe88: or $v0, $v0, $s2
label_0x6afe8c:
    if (v1 != 0) goto label_0x6afe40;                           // 0x006afe8c: bnez $v1, 0x6afe40
    *(uint8_t*)(a0) = v0;                                       // 0x006afe90: sb $v0, 0($a0)
    v0 = s0;                                                    // 0x006afe94: move $v0, $s0
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006afe98: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006afe9c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006afea0: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006afea4: ld $s3, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006afea8: ld $ra, 0x30($sp)
    FPU_F22 = *(float*)((sp) + 0x48);  // Load float            // 0x006afeac: lwc1 $f22, 0x48($sp)
    FPU_F21 = *(float*)((sp) + 0x40);  // Load float            // 0x006afeb0: lwc1 $f21, 0x40($sp)
    FPU_F20 = *(float*)((sp) + 0x38);  // Load float            // 0x006afeb4: lwc1 $f20, 0x38($sp)
    return;                                                     // 0x006afeb8: jr $ra
    sp = sp + 0x50;                                             // 0x006afebc: addiu $sp, $sp, 0x50
}