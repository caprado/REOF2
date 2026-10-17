void func_00710858() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)((a0) + 4);                                 // 0x00710858: lw $v0, 4($a0)
    a3 = v0 + -1;                                               // 0x0071085c: addiu $a3, $v0, -1
    if (a3 <= 0) goto label_0x710894;                           // 0x00710860: blez $a3, 0x710894
    t0 = *(int32_t*)((a0) + 8);                                 // 0x00710864: lw $t0, 8($a0)
    a2 = a3;                                                    // 0x00710868: move $a2, $a3
    a1 = t0;                                                    // 0x0071086c: move $a1, $t0
label_0x710870:
    v1 = *(int64_t*)(a1);                                       // 0x00710870: ld $v1, 0($a1)
    a2 = a2 + -1;                                               // 0x00710874: addiu $a2, $a2, -1
    v0 = *(int64_t*)((a1) + 8);                                 // 0x00710878: ld $v0, 8($a1)
    v1 = (unsigned)v1 >> 1;  // 64-bit                          // 0x0071087c: dsrl $v1, $v1, 1
    v0 = (int64_t)v0 << 0x3f;                                   // 0x00710880: dsll32 $v0, $v0, 0x1f
    v1 = v1 | v0;                                               // 0x00710884: or $v1, $v1, $v0
    *(uint64_t*)(a1) = v1;                                      // 0x00710888: sd $v1, 0($a1)
    if (a2 != 0) goto label_0x710870;                           // 0x0071088c: bnez $a2, 0x710870
    a1 = a1 + 8;                                                // 0x00710890: addiu $a1, $a1, 8
label_0x710894:
    v1 = a3 << 3;                                               // 0x00710894: sll $v1, $a3, 3
    v1 = v1 + t0;                                               // 0x00710898: addu $v1, $v1, $t0
    v0 = *(int64_t*)(v1);                                       // 0x0071089c: ld $v0, 0($v1)
    v0 = (unsigned)v0 >> 1;  // 64-bit                          // 0x007108a0: dsrl $v0, $v0, 1
    if (v0 != 0) goto label_0x7108c0;                           // 0x007108a4: bnez $v0, 0x7108c0
    *(uint64_t*)(v1) = v0;                                      // 0x007108a8: sd $v0, 0($v1)
    if (a3 == 0) goto label_0x7108c0;                           // 0x007108ac: beqz $a3, 0x7108c0
    /* nop */                                                   // 0x007108b0: nop 
    v0 = *(int32_t*)((a0) + 4);                                 // 0x007108b4: lw $v0, 4($a0)
    v0 = v0 + -1;                                               // 0x007108b8: addiu $v0, $v0, -1
    *(uint32_t*)((a0) + 4) = v0;                                // 0x007108bc: sw $v0, 4($a0)
label_0x7108c0:
    return;                                                     // 0x007108c0: jr $ra
    v0 = 0;                                                     // 0x007108c4: move $v0, $zero
}