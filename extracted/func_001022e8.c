void func_001022e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int64_t*)((a1) + 8);                                 // 0x001022e8: ld $v0, 8($a1)
    sp = sp + -0x10;                                            // 0x001022ec: addiu $sp, $sp, -0x10
    v1 = *(int64_t*)(a1);                                       // 0x001022f0: ld $v1, 0($a1)
    a0 = a0 & 0xffff;                                           // 0x001022f4: andi $a0, $a0, 0xffff
    *(uint64_t*)((sp) + 8) = v0;                                // 0x001022f8: sd $v0, 8($sp)
    *(uint64_t*)(sp) = v1;                                      // 0x001022fc: sd $v1, 0($sp)
    v0 = *(vec128_t*)(sp);                                      // 0x00102300: lq $v0, 0($sp)
    a1 = VPU_VI1;                                               // 0x00102304: cfc2 $a1, $vi1
    v1 = VPU_VF1;  // 128-bit move from VU0                     // 0x00102308: qmfc2 $v1, $vf1
    VPU_VF1 = v0;  // 128-bit move to VU0                       // 0x0010230c: qmtc2 $v0, $vf1
    VPU_VI1 = a0;                                               // 0x00102310: ctc2 $a0, $vi1
    /* VU0: vsqi.xyzw $vf1, ($vi1++) */                         // 0x00102314: vsqi.xyzw $vf1, ($vi1++)
    VPU_VI1 = a1;                                               // 0x00102318: ctc2 $a1, $vi1
    VPU_VF1 = v1;  // 128-bit move to VU0                       // 0x0010231c: qmtc2 $v1, $vf1
    return;                                                     // 0x00102320: jr $ra
    sp = sp + 0x10;                                             // 0x00102324: addiu $sp, $sp, 0x10
}