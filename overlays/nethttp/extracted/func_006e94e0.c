void func_006e94e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 + -2;                                               // 0x006e94e0: daddiu $a0, $a0, -2
    v0 = ((unsigned)a0 < (unsigned)0x31) ? 1 : 0;               // 0x006e94e4: sltiu $v0, $a0, 0x31
    if (v0 == 0) goto label_0x6e9548;                           // 0x006e94e8: beqz $v0, 0x6e9548
    v1 = 0x71 << 16;                                            // 0x006e94ec: lui $v1, 0x71
    v0 = (int64_t)a0 << 0x20;                                   // 0x006e94f0: dsll32 $v0, $a0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006e94f4: dsra32 $v0, $v0, 0
    v1 = 0x0070c910;  // v1 + -0x36f0                           // 0x006e94f8: addiu $v1, $v1, -0x36f0
    v0 = v0 << 2;                                               // 0x006e94fc: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x006e9500: addu $v0, $v0, $v1
    a0 = *(int32_t*)(v0);                                       // 0x006e9504: lw $a0, 0($v0)
    /* indirect jump via a0 (switch / jump table) */            // 0x006e9508: jr $a0
    /* nop */                                                   // 0x006e950c: nop 
label_0x6e9510:
    return;                                                     // 0x006e9510: jr $ra
    v0 = 0x30;                                                  // 0x006e9514: addiu $v0, $zero, 0x30
label_0x6e9518:
    return;                                                     // 0x006e9518: jr $ra
    v0 = 0x2a;                                                  // 0x006e951c: addiu $v0, $zero, 0x2a
label_0x6e9520:
    return;                                                     // 0x006e9520: jr $ra
    v0 = 0x33;                                                  // 0x006e9524: addiu $v0, $zero, 0x33
label_0x6e9528:
    return;                                                     // 0x006e9528: jr $ra
    v0 = 0x2d;                                                  // 0x006e952c: addiu $v0, $zero, 0x2d
label_0x6e9530:
    return;                                                     // 0x006e9530: jr $ra
    v0 = 0x2c;                                                  // 0x006e9534: addiu $v0, $zero, 0x2c
label_0x6e9538:
    return;                                                     // 0x006e9538: jr $ra
    v0 = 0x50;                                                  // 0x006e953c: addiu $v0, $zero, 0x50
label_0x6e9540:
    return;                                                     // 0x006e9540: jr $ra
    v0 = 0x28;                                                  // 0x006e9544: addiu $v0, $zero, 0x28
label_0x6e9548:
    return;                                                     // 0x006e9548: jr $ra
    v0 = 0x2e;                                                  // 0x006e954c: addiu $v0, $zero, 0x2e
}