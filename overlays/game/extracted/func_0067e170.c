void func_0067e170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int16_t*)((a0) + 0xe);                               // 0x0067e170: lh $v0, 0xe($a0)
    v0 = v0 + -1;                                               // 0x0067e174: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x0067e178: sh $v0, 0xe($a0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0067e17c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0067e180: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x67e198;                            // 0x0067e184: bgtz $v0, 0x67e198
    /* nop */                                                   // 0x0067e188: nop 
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x0067e18c: lbu $v0, 0xa($a0)
    v0 = v0 + 1;                                                // 0x0067e190: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x0067e194: sb $v0, 0xa($a0)
label_0x67e198:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067e198: mtc1 $zero, $f12
    /* nop */                                                   // 0x0067e19c: nop 
    return func_0055eb00();  // Tail call                       // 0x0067e1a0: j 0x55eb00
}