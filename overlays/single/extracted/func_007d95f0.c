void func_007d95f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x007d95f0: lhu $v1, 0x1e2($a0)
    v0 = *(uint16_t*)((a0) + 0x1074);                           // 0x007d95f4: lhu $v0, 0x1074($a0)
    if (v1 != v0) goto label_0x7d9608;                          // 0x007d95f8: bne $v1, $v0, 0x7d9608
    /* nop */                                                   // 0x007d95fc: nop 
    goto label_0x7d9628;                                        // 0x007d9600: b 0x7d9628
    v0 = *(int8_t*)((a0) + 0x1029);                             // 0x007d9604: lb $v0, 0x1029($a0)
label_0x7d9608:
    a0 = *(int16_t*)((a0) + 0x10d2);                            // 0x007d9608: lh $a0, 0x10d2($a0)
    at = 0x80 << 16;                                            // 0x007d960c: lui $at, 0x80
    v0 = g_00805844;  // Global at 0x00805844                   // 0x007d9610: lw $v0, 0x5844($at)
    v1 = a0 << 1;                                               // 0x007d9614: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007d9618: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007d961c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007d9620: addu $v0, $v0, $v1
    v0 = *(int8_t*)((v0) + 2);                                  // 0x007d9624: lb $v0, 2($v0)
label_0x7d9628:
    return;                                                     // 0x007d9628: jr $ra
}