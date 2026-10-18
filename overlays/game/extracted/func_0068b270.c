/** @category game/entity @status complete @author caprado */
void func_0068b270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xff;                                             // 0x0068b270: andi $v0, $a0, 0xff
    v1 = v0 & 0x1f;                                             // 0x0068b274: andi $v1, $v0, 0x1f
    v0 = 0x39 << 16;                                            // 0x0068b278: lui $v0, 0x39
    v1 = v1 << 6;                                               // 0x0068b27c: sll $v1, $v1, 6
    v0 = 0x00396e10;  // v0 + 0x6e10                            // 0x0068b280: addiu $v0, $v0, 0x6e10
    v1 = v0 + v1;                                               // 0x0068b284: addu $v1, $v0, $v1
    v0 = *(int8_t*)(v1);                                        // 0x0068b288: lb $v0, 0($v1)
    if (v0 != 0) goto label_0x68b2a0;                           // 0x0068b28c: bnez $v0, 0x68b2a0
    /* nop */                                                   // 0x0068b290: nop 
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0068b294: mtc1 $zero, $f0
    goto label_0x68b2d8;                                        // 0x0068b298: b 0x68b2d8
    /* nop */                                                   // 0x0068b29c: nop 
label_0x68b2a0:
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x0068b2a0: lw $v0, 0x20($v1)
    v0 = v0 & 4;                                                // 0x0068b2a4: andi $v0, $v0, 4
    if (v0 == 0) goto label_0x68b2bc;                           // 0x0068b2a8: beqz $v0, 0x68b2bc
    /* nop */                                                   // 0x0068b2ac: nop 
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0068b2b0: mtc1 $zero, $f0
    goto label_0x68b2d8;                                        // 0x0068b2b4: b 0x68b2d8
    /* nop */                                                   // 0x0068b2b8: nop 
label_0x68b2bc:
    v1 = *(int8_t*)((v1) + 0x1e);                               // 0x0068b2bc: lb $v1, 0x1e($v1)
    v0 = 0x4248 << 16;                                          // 0x0068b2c0: lui $v0, 0x4248
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068b2c4: mtc1 $v0, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0068b2c8: mtc1 $v1, $f1
    /* nop */                                                   // 0x0068b2cc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0068b2d0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0068b2d4: mul.s $f0, $f0, $f1
label_0x68b2d8:
    return;                                                     // 0x0068b2d8: jr $ra
}