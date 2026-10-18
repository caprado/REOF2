/** @category graphics/render @status complete @author caprado */
void func_003489a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x003489a0: addiu $sp, $sp, -0x10
    at = 0x31 << 16;                                            // 0x003489a4: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x003489a8: sd $ra, 0($sp)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x003489ac: mtc1 $zero, $f1
    FPU_F0 = *(float*)((at) + 0x3590);  // Load float           // 0x003489b0: lwc1 $f0, 0x3590($at)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x003489b4: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x3489cc;                         // 0x003489b8: bc1f 0x3489cc
    /* nop */                                                   // 0x003489bc: nop 
    FPU_F0 = *(float*)((gp) + -0x7ef8);  // Load float          // 0x003489c0: lwc1 $f0, -0x7ef8($gp)
    at = 0x31 << 16;                                            // 0x003489c4: lui $at, 0x31
    *(float*)((at) + 0x3590) = FPU_F0;  // Store float          // 0x003489c8: swc1 $f0, 0x3590($at)
label_0x3489cc:
    at = 0x31 << 16;                                            // 0x003489cc: lui $at, 0x31
    v0 = g_003137af;  // Global at 0x003137af                   // 0x003489d0: lb $v0, 0x37af($at)
    if (v0 == 0) goto label_0x3489ec;                           // 0x003489d4: beqz $v0, 0x3489ec
    v0 = 0x280;                                                 // 0x003489d8: addiu $v0, $zero, 0x280
    v0 = 0x200;                                                 // 0x003489dc: addiu $v0, $zero, 0x200
    at = 0x31 << 16;                                            // 0x003489e0: lui $at, 0x31
    goto label_0x3489f4;                                        // 0x003489e4: b 0x3489f4
    g_00313538 = v0;  // Global at 0x00313538                   // 0x003489e8: sw $v0, 0x3538($at)
label_0x3489ec:
    at = 0x31 << 16;                                            // 0x003489ec: lui $at, 0x31
    g_00313538 = v0;  // Global at 0x00313538                   // 0x003489f0: sw $v0, 0x3538($at)
label_0x3489f4:
    at = 0x31 << 16;                                            // 0x003489f4: lui $at, 0x31
    a0 = 0x20;                                                  // 0x003489f8: addiu $a0, $zero, 0x20
    FPU_F0 = *(float*)((at) + 0x3590);  // Load float           // 0x003489fc: lwc1 $f0, 0x3590($at)
    FPU_F1 = *(float*)((gp) + -0x7f00);  // Load float          // 0x00348a00: lwc1 $f1, -0x7f00($gp)
    FPU_F15 = *(float*)((gp) + -0x7ef4);  // Load float         // 0x00348a04: lwc1 $f15, -0x7ef4($gp)
    at = 0x31 << 16;                                            // 0x00348a08: lui $at, 0x31
    FPU_F12 = *(float*)((at) + 0x3588);  // Load float          // 0x00348a0c: lwc1 $f12, 0x3588($at)
    at = 0x31 << 16;                                            // 0x00348a10: lui $at, 0x31
    FPU_F13 = *(float*)((at) + 0x358c);  // Load float          // 0x00348a14: lwc1 $f13, 0x358c($at)
    func_0018f4c0();  // 18f4c0                                 // 0x00348a18: jal 0x18f4c0
    FPU_F14 = FPU_F1 * FPU_F0;                                  // 0x00348a1c: mul.s $f14, $f1, $f0
    a1 = 0x31 << 16;                                            // 0x00348a20: lui $a1, 0x31
    a0 = 0x18;                                                  // 0x00348a24: addiu $a0, $zero, 0x18
    func_001aefd0();  // 1aefd0                                 // 0x00348a28: jal 0x1aefd0
    a1 = 0x00313530;  // a1 + 0x3530                            // 0x00348a2c: addiu $a1, $a1, 0x3530
    func_00348ad0();  // 348ad0                                 // 0x00348a30: jal 0x348ad0
    /* nop */                                                   // 0x00348a34: nop 
    a1 = 0x31 << 16;                                            // 0x00348a38: lui $a1, 0x31
    a0 = 0x16;                                                  // 0x00348a3c: addiu $a0, $zero, 0x16
    func_001aefd0();  // 1aefd0                                 // 0x00348a40: jal 0x1aefd0
    a1 = 0x003134f0;  // a1 + 0x34f0                            // 0x00348a44: addiu $a1, $a1, 0x34f0
    ra = *(int64_t*)(sp);                                       // 0x00348a48: ld $ra, 0($sp)
    return;                                                     // 0x00348a4c: jr $ra
    sp = sp + 0x10;                                             // 0x00348a50: addiu $sp, $sp, 0x10
}