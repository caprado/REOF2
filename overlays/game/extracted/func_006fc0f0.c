void func_006fc0f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fc0f0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fc0f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006fc0f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006fc0fc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006fc100: move $s1, $a0
    v1 = *(int8_t*)((a0) + 5);                                  // 0x006fc104: lb $v1, 5($a0)
    if (v1 != 0) goto label_0x6fc1b0;                           // 0x006fc108: bnez $v1, 0x6fc1b0
    s0 = a1;                                                    // 0x006fc10c: move $s0, $a1
    a0 = 1;                                                     // 0x006fc110: addiu $a0, $zero, 1
    v1 = 0x1d;                                                  // 0x006fc114: addiu $v1, $zero, 0x1d
    *(uint8_t*)((s1) + 5) = a0;                                 // 0x006fc118: sb $a0, 5($s1)
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006fc11c: lw $a0, 0x60($s1)
    if (a0 != v1) goto label_0x6fc164;                          // 0x006fc120: bne $a0, $v1, 0x6fc164
    v1 = 0x11c6;                                                // 0x006fc124: addiu $v1, $zero, 0x11c6
    v0 = 0x1e3c;                                                // 0x006fc128: addiu $v0, $zero, 0x1e3c
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006fc12c: mtc1 $v1, $f1
    a0 = s0;                                                    // 0x006fc130: move $a0, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006fc134: mtc1 $v0, $f0
    a1 = 0x18;                                                  // 0x006fc138: addiu $a1, $zero, 0x18
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006fc13c: cvt.s.w $f1, $f1
    v1 = 0 | 0x8000;                                            // 0x006fc140: ori $v1, $zero, 0x8000
    v0 = 0x432a << 16;                                          // 0x006fc144: lui $v0, 0x432a
    *(float*)((s0) + 0xabc) = FPU_F1;  // Store float           // 0x006fc148: swc1 $f1, 0xabc($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006fc14c: cvt.s.w $f0, $f0
    *(uint32_t*)((s0) + 0xac0) = 0;                             // 0x006fc150: sw $zero, 0xac0($s0)
    *(float*)((s0) + 0xac4) = FPU_F0;  // Store float           // 0x006fc154: swc1 $f0, 0xac4($s0)
    *(uint32_t*)((s0) + 0xac8) = v1;                            // 0x006fc158: sw $v1, 0xac8($s0)
    func_00543dc0();  // 543dc0                                 // 0x006fc15c: jal 0x543dc0
    *(uint32_t*)((s0) + 0xacc) = v0;                            // 0x006fc160: sw $v0, 0xacc($s0)
label_0x6fc164:
    a0 = *(int32_t*)((s1) + 0x60);                              // 0x006fc164: lw $a0, 0x60($s1)
    v1 = 0x1e;                                                  // 0x006fc168: addiu $v1, $zero, 0x1e
    if (a0 != v1) goto label_0x6fc1b0;                          // 0x006fc16c: bne $a0, $v1, 0x6fc1b0
    /* nop */                                                   // 0x006fc170: nop 
    v0 = 0x11c6;                                                // 0x006fc174: addiu $v0, $zero, 0x11c6
    v1 = 0x1d7e;                                                // 0x006fc178: addiu $v1, $zero, 0x1d7e
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006fc17c: mtc1 $v0, $f1
    a0 = s0;                                                    // 0x006fc180: move $a0, $s0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006fc184: mtc1 $v1, $f0
    a1 = 0x18;                                                  // 0x006fc188: addiu $a1, $zero, 0x18
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x006fc18c: cvt.s.w $f1, $f1
    v0 = 0x432a << 16;                                          // 0x006fc190: lui $v0, 0x432a
    *(float*)((s0) + 0xabc) = FPU_F1;  // Store float           // 0x006fc194: swc1 $f1, 0xabc($s0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006fc198: cvt.s.w $f0, $f0
    *(uint32_t*)((s0) + 0xac0) = 0;                             // 0x006fc19c: sw $zero, 0xac0($s0)
    *(float*)((s0) + 0xac4) = FPU_F0;  // Store float           // 0x006fc1a0: swc1 $f0, 0xac4($s0)
    *(uint32_t*)((s0) + 0xac8) = 0;                             // 0x006fc1a4: sw $zero, 0xac8($s0)
    func_00543dc0();  // 543dc0                                 // 0x006fc1a8: jal 0x543dc0
    *(uint32_t*)((s0) + 0xacc) = v0;                            // 0x006fc1ac: sw $v0, 0xacc($s0)
label_0x6fc1b0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fc1b0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006fc1b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fc1b8: lq $s0, 0($sp)
    return;                                                     // 0x006fc1bc: jr $ra
    sp = sp + 0x30;                                             // 0x006fc1c0: addiu $sp, $sp, 0x30
}