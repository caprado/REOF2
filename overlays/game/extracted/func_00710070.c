void func_00710070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00710070: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00710074: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00710078: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0071007c: move $s0, $a0
    if (s0 == 0) goto label_0x7100bc;                           // 0x00710080: beqz $s0, 0x7100bc
    v0 = *(int16_t*)((a0) + 0xbf4);                             // 0x00710084: lh $v0, 0xbf4($a0)
    if (a1 != 0) goto label_0x71009c;                           // 0x00710088: bnez $a1, 0x71009c
    a0 = s0 + 0x38;                                             // 0x0071008c: addiu $a0, $s0, 0x38
    goto label_0x7100c0;                                        // 0x00710090: b 0x7100c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00710094: ld $ra, 0x10($sp)
    a0 = s0 + 0x38;                                             // 0x00710098: addiu $a0, $s0, 0x38
label_0x71009c:
    func_00349ed0();  // 349ed0                                 // 0x0071009c: jal 0x349ed0
    a1 = a1 + 0x38;                                             // 0x007100a0: addiu $a1, $a1, 0x38
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x007100a4: lh $v1, 0x92($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x007100a8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007100ac: dsra32 $v0, $v0, 0x10
    v0 = v0 - v1;                                               // 0x007100b0: subu $v0, $v0, $v1
    v0 = (int64_t)v0 << 0x30;                                   // 0x007100b4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x007100b8: dsra32 $v0, $v0, 0x10
label_0x7100bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007100bc: ld $ra, 0x10($sp)
label_0x7100c0:
    s0 = *(vec128_t*)(sp);                                      // 0x007100c0: lq $s0, 0($sp)
    return;                                                     // 0x007100c4: jr $ra
    sp = sp + 0x20;                                             // 0x007100c8: addiu $sp, $sp, 0x20
}