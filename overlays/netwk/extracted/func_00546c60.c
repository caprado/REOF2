void func_00546c60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x136;                                                 // 0x00546c60: addiu $v0, $zero, 0x136
    at = 0x63 << 16;                                            // 0x00546c64: lui $at, 0x63
    *(uint16_t*)((a0) + 0x22) = v0;                             // 0x00546c68: sh $v0, 0x22($a0)
    v1 = 0x15c;                                                 // 0x00546c6c: addiu $v1, $zero, 0x15c
    a0 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x00546c70: lb $a0, -0x1911($at)
    v0 = 0x4220 << 16;                                          // 0x00546c74: lui $v0, 0x4220
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00546c78: mtc1 $v0, $f12
    FPU_F14 = 0;  // move to FPU (bit copy)                     // 0x00546c7c: mtc1 $zero, $f14
    v0 = 0x43af << 16;                                          // 0x00546c80: lui $v0, 0x43af
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00546c84: mtc1 $v0, $f13
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x00546c88: mult $v1, $a0, $v1
    v0 = 0x63 << 16;                                            // 0x00546c8c: lui $v0, 0x63
    v0 = 0x0062cae0;  // v0 + -0x3520                           // 0x00546c90: addiu $v0, $v0, -0x3520
    v0 = v0 + v1;                                               // 0x00546c94: addu $v0, $v0, $v1
    return func_0054f200();  // Tail call                       // 0x00546c98: j 0x54f200
    a0 = v0 + 0x59;                                             // 0x00546c9c: addiu $a0, $v0, 0x59
}