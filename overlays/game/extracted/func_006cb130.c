void func_006cb130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cb130: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cb134: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006cb138: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0xe);                               // 0x006cb13c: lh $v1, 0xe($a0)
    if (v1 > 0) goto label_0x6cb198;                            // 0x006cb140: bgtz $v1, 0x6cb198
    s0 = a0;                                                    // 0x006cb144: move $s0, $a0
    a1 = 0xfa;                                                  // 0x006cb148: addiu $a1, $zero, 0xfa
    func_00612150();  // 612150                                 // 0x006cb14c: jal 0x612150
    *(uint16_t*)((s0) + 0xe) = 0;                               // 0x006cb150: sh $zero, 0xe($s0)
    if (v0 == 0) goto label_0x6cb1a0;                           // 0x006cb154: beqz $v0, 0x6cb1a0
    /* nop */                                                   // 0x006cb158: nop 
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x006cb15c: lw $v1, 0x24($s0)
    if (v1 == 0) goto label_0x6cb1a0;                           // 0x006cb160: beqz $v1, 0x6cb1a0
    /* nop */                                                   // 0x006cb164: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x006cb168: lwc1 $f1, 0xbec($s0)
    v1 = 0x43fa << 16;                                          // 0x006cb16c: lui $v1, 0x43fa
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006cb170: mtc1 $v1, $f0
    /* nop */                                                   // 0x006cb174: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006cb178: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6cb1a0;                         // 0x006cb17c: bc1f 0x6cb1a0
    a0 = s0;                                                    // 0x006cb180: move $a0, $s0
    a1 = 2;                                                     // 0x006cb184: addiu $a1, $zero, 2
    func_006cb9a0();  // 6cb9a0                                 // 0x006cb188: jal 0x6cb9a0
    a2 = 0;                                                     // 0x006cb18c: move $a2, $zero
    goto label_0x6cb1a4;                                        // 0x006cb190: b 0x6cb1a4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cb194: ld $ra, 0x10($sp)
label_0x6cb198:
    v1 = v1 + -1;                                               // 0x006cb198: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006cb19c: sh $v1, 0xe($s0)
label_0x6cb1a0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cb1a0: ld $ra, 0x10($sp)
label_0x6cb1a4:
    s0 = *(vec128_t*)(sp);                                      // 0x006cb1a4: lq $s0, 0($sp)
    return;                                                     // 0x006cb1a8: jr $ra
    sp = sp + 0x20;                                             // 0x006cb1ac: addiu $sp, $sp, 0x20
}