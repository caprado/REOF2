void func_005993b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = 0;                                                     // 0x005993b0: move $t0, $zero
    a2 = 0x68 << 16;                                            // 0x005993b4: lui $a2, 0x68
    a1 = -1;                                                    // 0x005993b8: addiu $a1, $zero, -1
    a2 = 0x0067ac60;  // a2 + -0x53a0                           // 0x005993bc: addiu $a2, $a2, -0x53a0
    v1 = t0 << 3;                                               // 0x005993c0: sll $v1, $t0, 3
label_0x5993c4:
    v1 = a2 + v1;                                               // 0x005993c4: addu $v1, $a2, $v1
    a3 = v1 + 6;                                                // 0x005993c8: addiu $a3, $v1, 6
    v1 = *(int16_t*)((v1) + 6);                                 // 0x005993cc: lh $v1, 6($v1)
    v1 = v1 >> 0xc;                                             // 0x005993d0: sra $v1, $v1, 0xc
    v1 = (int64_t)v1 << 0x30;                                   // 0x005993d4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005993d8: dsra32 $v1, $v1, 0x10
    if (a0 != v1) goto label_0x5993e8;                          // 0x005993dc: bne $a0, $v1, 0x5993e8
    /* nop */                                                   // 0x005993e0: nop 
    *(uint16_t*)(a3) = a1;                                      // 0x005993e4: sh $a1, 0($a3)
label_0x5993e8:
    t0 = t0 + 1;                                                // 0x005993e8: addiu $t0, $t0, 1
    v1 = (t0 < 0x80) ? 1 : 0;                                   // 0x005993ec: slti $v1, $t0, 0x80
    if (v1 != 0) goto label_0x5993c4;                           // 0x005993f0: bnez $v1, 0x5993c4
    v1 = t0 << 3;                                               // 0x005993f4: sll $v1, $t0, 3
    return;                                                     // 0x005993f8: jr $ra
}