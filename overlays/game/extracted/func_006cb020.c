void func_006cb020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cb020: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cb024: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006cb028: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0x10);                              // 0x006cb02c: lh $v0, 0x10($a0)
    v0 = v0 + -1;                                               // 0x006cb030: addiu $v0, $v0, -1
    *(uint16_t*)((a0) + 0x10) = v0;                             // 0x006cb034: sh $v0, 0x10($a0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006cb038: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006cb03c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6cb080;                            // 0x006cb040: bgtz $v0, 0x6cb080
    s0 = a0;                                                    // 0x006cb044: move $s0, $a0
    v0 = 0x96;                                                  // 0x006cb048: addiu $v0, $zero, 0x96
    a0 = 1;                                                     // 0x006cb04c: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006cb050: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x006cb054: sh $v0, 0x10($s0)
    v1 = v0 & 0xffff;                                           // 0x006cb058: andi $v1, $v0, 0xffff
    if (v1 >= 0) goto label_0x6cb070;                           // 0x006cb05c: bgez $v1, 0x6cb070
    v0 = v1 & 1;                                                // 0x006cb060: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x6cb074;                           // 0x006cb064: beqz $v0, 0x6cb074
    a1 = v0 + 0x32;                                             // 0x006cb068: addiu $a1, $v0, 0x32
    v0 = v0 + -2;                                               // 0x006cb06c: addiu $v0, $v0, -2
label_0x6cb070:
    a1 = v0 + 0x32;                                             // 0x006cb070: addiu $a1, $v0, 0x32
label_0x6cb074:
    a0 = s0;                                                    // 0x006cb074: move $a0, $s0
    func_001b8a80();  // 1b8a80                                 // 0x006cb078: jal 0x1b8a80
    a2 = 0;                                                     // 0x006cb07c: move $a2, $zero
label_0x6cb080:
    a0 = s0;                                                    // 0x006cb080: move $a0, $s0
    func_00612150();  // 612150                                 // 0x006cb084: jal 0x612150
    a1 = 0xfa;                                                  // 0x006cb088: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x6cb0c8;                           // 0x006cb08c: beqz $v0, 0x6cb0c8
    /* nop */                                                   // 0x006cb090: nop 
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x006cb094: lw $v1, 0x24($s0)
    if (v1 == 0) goto label_0x6cb0c8;                           // 0x006cb098: beqz $v1, 0x6cb0c8
    /* nop */                                                   // 0x006cb09c: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x006cb0a0: lwc1 $f1, 0xbec($s0)
    v1 = 0x43fa << 16;                                          // 0x006cb0a4: lui $v1, 0x43fa
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006cb0a8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006cb0ac: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006cb0b0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6cb0c8;                         // 0x006cb0b4: bc1f 0x6cb0c8
    a0 = s0;                                                    // 0x006cb0b8: move $a0, $s0
    a1 = 2;                                                     // 0x006cb0bc: addiu $a1, $zero, 2
    func_006cb9a0();  // 6cb9a0                                 // 0x006cb0c0: jal 0x6cb9a0
    a2 = 0;                                                     // 0x006cb0c4: move $a2, $zero
label_0x6cb0c8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cb0c8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006cb0cc: lq $s0, 0($sp)
    return;                                                     // 0x006cb0d0: jr $ra
    sp = sp + 0x20;                                             // 0x006cb0d4: addiu $sp, $sp, 0x20
}