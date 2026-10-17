void func_006de8d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 >= 0) { v0 = (a0 < 0x1b) ? 1 : 0; goto label_0x6de8e4; }  // 0x006de8d0: bgezl $a0, 0x6de8e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006de8d4: slti $v0, $a0, 0x1b
    v0 = 0x71 << 16;                                            // 0x006de8d8: lui $v0, 0x71
label_0x6de8dc:
    return;                                                     // 0x006de8dc: jr $ra
    v0 = v0 + -0x3a70;                                          // 0x006de8e0: addiu $v0, $v0, -0x3a70
label_0x6de8e4:
    if (v0 == 0) { v0 = 0x70 << 16; goto label_0x6de904; }      // 0x006de8e4: beqzl $v0, 0x6de904
    /* (delay slot executed only when the branch above is taken) */  // 0x006de8e8: lui $v0, 0x70
    v0 = 0x70 << 16;                                            // 0x006de8ec: lui $v0, 0x70
    v1 = a0 << 2;                                               // 0x006de8f0: sll $v1, $a0, 2
    v0 = 0x00707610;  // v0 + 0x7610                            // 0x006de8f4: addiu $v0, $v0, 0x7610
    v1 = v1 + v0;                                               // 0x006de8f8: addu $v1, $v1, $v0
    return;                                                     // 0x006de8fc: jr $ra
    v0 = *(int32_t*)(v1);                                       // 0x006de900: lw $v0, 0($v1)
label_0x6de904:
    a1 = g_0070767c;  // Global at 0x0070767c                   // 0x006de904: lw $a1, 0x767c($v0)
    if (a1 == 0) goto label_0x6de8dc;                           // 0x006de908: beqz $a1, 0x6de8dc
    v0 = 0x71 << 16;                                            // 0x006de90c: lui $v0, 0x71
    v1 = *(int32_t*)(a1);                                       // 0x006de910: lw $v1, 0($a1)
    v0 = a0 + -0x1b;                                            // 0x006de914: addiu $v0, $a0, -0x1b
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x006de918: slt $v0, $v0, $v1
    if (v0 == 0) { v0 = 0x71 << 16; goto label_0x6de8dc; }      // 0x006de91c: beqzl $v0, 0x6de8dc
    /* (delay slot executed only when the branch above is taken) */  // 0x006de920: lui $v0, 0x71
    v1 = *(int32_t*)((a1) + 4);                                 // 0x006de924: lw $v1, 4($a1)
    v0 = a0 << 2;                                               // 0x006de928: sll $v0, $a0, 2
    v0 = v0 + v1;                                               // 0x006de92c: addu $v0, $v0, $v1
    return;                                                     // 0x006de930: jr $ra
    v0 = *(int32_t*)((v0) + -0x6c);                             // 0x006de934: lw $v0, -0x6c($v0)
}