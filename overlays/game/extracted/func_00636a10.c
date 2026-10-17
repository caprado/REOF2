void func_00636a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00636a10: addiu $sp, $sp, -0x30
    at = 0x31 << 16;                                            // 0x00636a14: lui $at, 0x31
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00636a18: sd $ra, 0x20($sp)
    v1 = 0xa;                                                   // 0x00636a1c: addiu $v1, $zero, 0xa
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00636a20: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00636a24: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00636a28: move $s1, $a0
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00636a2c: lbu $a1, 0x37ac($at)
    a0 = 5;                                                     // 0x00636a30: addiu $a0, $zero, 5
    at = 0x49 << 16;                                            // 0x00636a34: lui $at, 0x49
    if (a1 == 0) a0 = v1;                                       // 0x00636a38: movz $a0, $v1, $a1
    v0 = g_004912d3;  // Global at 0x004912d3                   // 0x00636a3c: lbu $v0, 0x12d3($at)
    lo = v0 / a0; hi = v0 % a0;                                 // 0x00636a40: div $zero, $v0, $a0
    /* nop */                                                   // 0x00636a44: nop 
    /* nop */                                                   // 0x00636a48: nop 
    v0 = hi;                                                    // 0x00636a4c: mfhi $v0
    if (v0 != 0) goto label_0x636aa4;                           // 0x00636a50: bnez $v0, 0x636aa4
    s0 = 0;                                                     // 0x00636a54: move $s0, $zero
    func_001ae5c0();  // 1ae5c0                                 // 0x00636a58: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00636a5c: addiu $a0, $zero, 1
    a1 = v0 & 0xffff;                                           // 0x00636a60: andi $a1, $v0, 0xffff
    a0 = 0x64;                                                  // 0x00636a64: addiu $a0, $zero, 0x64
    lo = a1 / a0; hi = a1 % a0;                                 // 0x00636a68: div $zero, $a1, $a0
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00636a6c: lbu $v1, 0xbb0($s1)
    v0 = 0x73 << 16;                                            // 0x00636a70: lui $v0, 0x73
    v0 = 0x007284c0;  // v0 + -0x7b40                           // 0x00636a74: addiu $v0, $v0, -0x7b40
    v1 = v1 << 2;                                               // 0x00636a78: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00636a7c: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x00636a80: lwc1 $f0, 0($v0)
    v0 = hi;                                                    // 0x00636a84: mfhi $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00636a88: mtc1 $v0, $f1
    /* nop */                                                   // 0x00636a8c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00636a90: cvt.s.w $f1, $f1
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00636a94: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x636aa4;                         // 0x00636a98: bc1f 0x636aa4
    /* nop */                                                   // 0x00636a9c: nop 
    s0 = 0xa;                                                   // 0x00636aa0: daddiu $s0, $zero, 0xa
label_0x636aa4:
    v0 = s0;                                                    // 0x00636aa4: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00636aa8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00636aac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00636ab0: lq $s0, 0($sp)
    return;                                                     // 0x00636ab4: jr $ra
    sp = sp + 0x30;                                             // 0x00636ab8: addiu $sp, $sp, 0x30
}