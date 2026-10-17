void func_006577b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006577b0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006577b4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006577b8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006577bc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006577c0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x657834;                          // 0x006577c4: beq $a1, $v1, 0x657834
    s0 = a0;                                                    // 0x006577c8: move $s0, $a0
    if (a1 == 0) goto label_0x6577dc;                           // 0x006577cc: beqz $a1, 0x6577dc
    v1 = a1 + 1;                                                // 0x006577d0: addiu $v1, $a1, 1
    goto label_0x657888;                                        // 0x006577d4: b 0x657888
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006577d8: ld $ra, 0x10($sp)
label_0x6577dc:
    v0 = 0xe;                                                   // 0x006577dc: addiu $v0, $zero, 0xe
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006577e0: sb $v1, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0x520);                             // 0x006577e4: lh $v1, 0x520($s0)
    if (v1 != v0) goto label_0x657800;                          // 0x006577e8: bne $v1, $v0, 0x657800
    v0 = 0xf;                                                   // 0x006577ec: addiu $v0, $zero, 0xf
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006577f0: lh $v0, 0x92($s0)
    v0 = v0 + 0x71c7;                                           // 0x006577f4: addiu $v0, $v0, 0x71c7
    goto label_0x657814;                                        // 0x006577f8: b 0x657814
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006577fc: sh $v0, 0x92($s0)
label_0x657800:
    if (v1 != v0) goto label_0x657814;                          // 0x00657800: bne $v1, $v0, 0x657814
    /* nop */                                                   // 0x00657804: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00657808: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x0065780c: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00657810: sh $v0, 0x92($s0)
label_0x657814:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00657814: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x00657818: move $a0, $s0
    func_00659ea0();  // 659ea0                                 // 0x0065781c: jal 0x659ea0
    a1 = 0x11;                                                  // 0x00657820: addiu $a1, $zero, 0x11
    func_0055efb0();  // 55efb0                                 // 0x00657824: jal 0x55efb0
    a0 = s0;                                                    // 0x00657828: move $a0, $s0
    goto label_0x657884;                                        // 0x0065782c: b 0x657884
    /* nop */                                                   // 0x00657830: nop 
label_0x657834:
    v0 = 0x3f80 << 16;                                          // 0x00657834: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00657838: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0065783c: jal 0x55eb00
    /* nop */                                                   // 0x00657840: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00657844: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00657848: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x657884;                           // 0x0065784c: blez $v1, 0x657884
    /* nop */                                                   // 0x00657850: nop 
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x00657854: lh $v0, 0x540($s0)
    if (v0 <= 0) goto label_0x657878;                           // 0x00657858: blez $v0, 0x657878
    a0 = s0;                                                    // 0x0065785c: move $a0, $s0
    a0 = s0;                                                    // 0x00657860: move $a0, $s0
    a1 = 4;                                                     // 0x00657864: addiu $a1, $zero, 4
    func_006590a0();  // 6590a0                                 // 0x00657868: jal 0x6590a0
    a2 = 1;                                                     // 0x0065786c: addiu $a2, $zero, 1
    goto label_0x657884;                                        // 0x00657870: b 0x657884
    /* nop */                                                   // 0x00657874: nop 
label_0x657878:
    a1 = 4;                                                     // 0x00657878: addiu $a1, $zero, 4
    func_006590a0();  // 6590a0                                 // 0x0065787c: jal 0x6590a0
    a2 = 2;                                                     // 0x00657880: addiu $a2, $zero, 2
label_0x657884:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00657884: ld $ra, 0x10($sp)
label_0x657888:
    s0 = *(vec128_t*)(sp);                                      // 0x00657888: lq $s0, 0($sp)
    return;                                                     // 0x0065788c: jr $ra
    sp = sp + 0x20;                                             // 0x00657890: addiu $sp, $sp, 0x20
}