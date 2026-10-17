void func_006b1420() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b1420: addiu $sp, $sp, -0x20
    v0 = 4;                                                     // 0x006b1424: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b1428: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b142c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006b1430: lbu $v1, 8($a0)
    if (v1 != v0) goto label_0x6b147c;                          // 0x006b1434: bne $v1, $v0, 0x6b147c
    s0 = a0;                                                    // 0x006b1438: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006b143c: lbu $v1, 9($s0)
    v0 = 2;                                                     // 0x006b1440: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x6b1464;                          // 0x006b1444: bne $v1, $v0, 0x6b1464
    /* nop */                                                   // 0x006b1448: nop 
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006b144c: mtc1 $zero, $f12
    a1 = 0x15;                                                  // 0x006b1450: addiu $a1, $zero, 0x15
    func_0057cc60();  // 57cc60                                 // 0x006b1454: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x006b1458: mov.s $f13, $f12
    goto label_0x6b1490;                                        // 0x006b145c: b 0x6b1490
    a0 = s0;                                                    // 0x006b1460: move $a0, $s0
label_0x6b1464:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006b1464: mtc1 $zero, $f12
    a1 = 0x14;                                                  // 0x006b1468: addiu $a1, $zero, 0x14
    func_0057cc60();  // 57cc60                                 // 0x006b146c: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x006b1470: mov.s $f13, $f12
    goto label_0x6b148c;                                        // 0x006b1474: b 0x6b148c
    /* nop */                                                   // 0x006b1478: nop 
label_0x6b147c:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006b147c: mtc1 $zero, $f12
    a1 = 0;                                                     // 0x006b1480: move $a1, $zero
    func_0057cc60();  // 57cc60                                 // 0x006b1484: jal 0x57cc60
    FPU_F13 = FPU_F12;                                          // 0x006b1488: mov.s $f13, $f12
label_0x6b148c:
    a0 = s0;                                                    // 0x006b148c: move $a0, $s0
label_0x6b1490:
    func_0055efb0();  // 55efb0                                 // 0x006b1490: jal 0x55efb0
    /* nop */                                                   // 0x006b1494: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b1498: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b149c: lq $s0, 0($sp)
    return;                                                     // 0x006b14a0: jr $ra
    sp = sp + 0x20;                                             // 0x006b14a4: addiu $sp, $sp, 0x20
}