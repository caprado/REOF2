void func_005f1080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005f1080: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005f1084: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005f1088: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005f108c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005f1090: move $s1, $a0
    s0 = a2;                                                    // 0x005f1094: move $s0, $a2
    func_00349ed0();  // 349ed0                                 // 0x005f1098: jal 0x349ed0
    a0 = s1 + 0x38;                                             // 0x005f109c: addiu $a0, $s1, 0x38
    a0 = *(int16_t*)((s1) + 0x92);                              // 0x005f10a0: lh $a0, 0x92($s1)
    v1 = (int64_t)v0 << 0x30;                                   // 0x005f10a4: dsll32 $v1, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005f10a8: dsra32 $v1, $v1, 0x10
    a2 = (int64_t)s0 << 0x30;                                   // 0x005f10ac: dsll32 $a2, $s0, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005f10b0: dsra32 $a2, $a2, 0x10
    v1 = v1 - a0;                                               // 0x005f10b4: subu $v1, $v1, $a0
    a1 = (int64_t)v1 << 0x30;                                   // 0x005f10b8: dsll32 $a1, $v1, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005f10bc: dsra32 $a1, $a1, 0x10
    at = (a2 < a1) ? 1 : 0;                                     // 0x005f10c0: slt $at, $a2, $a1
    if (at != 0) goto label_0x5f10e4;                           // 0x005f10c4: bnez $at, 0x5f10e4
    v1 = -a2;                                                   // 0x005f10c8: negu $v1, $a2
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x005f10cc: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x5f10e4;                           // 0x005f10d0: bnez $v1, 0x5f10e4
    /* nop */                                                   // 0x005f10d4: nop 
    v1 = a0 + a1;                                               // 0x005f10d8: addu $v1, $a0, $a1
    goto label_0x5f1108;                                        // 0x005f10dc: b 0x5f1108
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x005f10e0: sh $v1, 0x92($s1)
label_0x5f10e4:
    if (a1 <= 0) goto label_0x5f10fc;                           // 0x005f10e4: blez $a1, 0x5f10fc
    /* nop */                                                   // 0x005f10e8: nop 
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005f10ec: lh $v1, 0x92($s1)
    v1 = v1 + s0;                                               // 0x005f10f0: addu $v1, $v1, $s0
    goto label_0x5f1108;                                        // 0x005f10f4: b 0x5f1108
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x005f10f8: sh $v1, 0x92($s1)
label_0x5f10fc:
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x005f10fc: lh $v1, 0x92($s1)
    v1 = v1 - s0;                                               // 0x005f1100: subu $v1, $v1, $s0
    *(uint16_t*)((s1) + 0x92) = v1;                             // 0x005f1104: sh $v1, 0x92($s1)
label_0x5f1108:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005f1108: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005f110c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005f1110: lq $s0, 0($sp)
    return;                                                     // 0x005f1114: jr $ra
    sp = sp + 0x30;                                             // 0x005f1118: addiu $sp, $sp, 0x30
}