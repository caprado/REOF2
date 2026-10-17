void func_00102328() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00102328: addiu $sp, $sp, -0x10
    a1 = a1 & 0xffff;                                           // 0x0010232c: andi $a1, $a1, 0xffff
    a2 = VPU_VI1;                                               // 0x00102330: cfc2 $a2, $vi1
    v1 = VPU_VF1;  // 128-bit move from VU0                     // 0x00102334: qmfc2 $v1, $vf1
    VPU_VI1 = a1;                                               // 0x00102338: ctc2 $a1, $vi1
    /* VU0: vlqi.xyzw $vf1, ($vi1++) */                         // 0x0010233c: vlqi.xyzw $vf1, ($vi1++)
    v0 = VPU_VF1;  // 128-bit move from VU0                     // 0x00102340: qmfc2 $v0, $vf1
    VPU_VI1 = a2;                                               // 0x00102344: ctc2 $a2, $vi1
    VPU_VF1 = v1;  // 128-bit move to VU0                       // 0x00102348: qmtc2 $v1, $vf1
    *(vec128_t*)(sp) = v0;                                      // 0x0010234c: sq $v0, 0($sp)
    v0 = a0;                                                    // 0x00102350: move $v0, $a0
    v1 = *(int64_t*)(sp);                                       // 0x00102354: ld $v1, 0($sp)
    a1 = *(int64_t*)((sp) + 8);                                 // 0x00102358: ld $a1, 8($sp)
    *(uint64_t*)(a0) = v1;                                      // 0x0010235c: sd $v1, 0($a0)
    *(uint64_t*)((a0) + 8) = a1;                                // 0x00102360: sd $a1, 8($a0)
    return;                                                     // 0x00102364: jr $ra
    sp = sp + 0x10;                                             // 0x00102368: addiu $sp, $sp, 0x10
}