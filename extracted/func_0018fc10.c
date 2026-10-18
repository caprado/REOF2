/** @category utility/math @status complete @author caprado */
void func_0018fc10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x28 << 16;                                            // 0x0018fc10: lui $v1, 0x28
    v1 = 0x00285420;  // v1 + 0x5420                            // 0x0018fc14: addiu $v1, $v1, 0x5420
    a2 = FPU_F12;  // move from FPU (bit copy)                  // 0x0018fc18: mfc1 $a2, $f12
    a3 = FPU_F13;  // move from FPU (bit copy)                  // 0x0018fc1c: mfc1 $a3, $f13
    t0 = FPU_F14;  // move from FPU (bit copy)                  // 0x0018fc20: mfc1 $t0, $f14
    VPU_VF4 = *(vec128_t*)(v1);  // Load 128-bit vector         // 0x0018fc24: lqc2 $vf4, 0($v1)
    VPU_VF8 = a2;  // 128-bit move to VU0                       // 0x0018fc28: qmtc2 $a2, $vf8
    VPU_VF9 = a3;  // 128-bit move to VU0                       // 0x0018fc2c: qmtc2 $a3, $vf9
    VPU_VF10 = t0;  // 128-bit move to VU0                      // 0x0018fc30: qmtc2 $t0, $vf10
    VPU_VF5 = *(vec128_t*)((v1) + 0x10);  // Load 128-bit vector  // 0x0018fc34: lqc2 $vf5, 0x10($v1)
    VPU_VF6 = *(vec128_t*)((v1) + 0x20);  // Load 128-bit vector  // 0x0018fc38: lqc2 $vf6, 0x20($v1)
    VPU_VF7 = *(vec128_t*)((v1) + 0x30);  // Load 128-bit vector  // 0x0018fc3c: lqc2 $vf7, 0x30($v1)
    /* VU0: vaddx.x $vf4, $vf0, $vf8x */                        // 0x0018fc40: vaddx.x $vf4, $vf0, $vf8x
    /* VU0: vaddx.y $vf5, $vf0, $vf9x */                        // 0x0018fc44: vaddx.y $vf5, $vf0, $vf9x
    /* VU0: vaddx.z $vf6, $vf0, $vf10x */                       // 0x0018fc48: vaddx.z $vf6, $vf0, $vf10x
    *(vec128_t*)((a0) + 0x30) = VPU_VF7;  // Store 128-bit vector  // 0x0018fc4c: sqc2 $vf7, 0x30($a0)
    *(vec128_t*)(a0) = VPU_VF4;  // Store 128-bit vector        // 0x0018fc50: sqc2 $vf4, 0($a0)
    *(vec128_t*)((a0) + 0x10) = VPU_VF5;  // Store 128-bit vector  // 0x0018fc54: sqc2 $vf5, 0x10($a0)
    return;                                                     // 0x0018fc58: jr $ra
    *(vec128_t*)((a0) + 0x20) = VPU_VF6;  // Store 128-bit vector  // 0x0018fc5c: sqc2 $vf6, 0x20($a0)
}