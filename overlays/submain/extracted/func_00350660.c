void func_00350660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 & 0xff;                                             // 0x00350660: andi $a2, $a0, 0xff
    a1 = 0x964;                                                 // 0x00350664: addiu $a1, $zero, 0x964
    a1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x00350668: mult $a1, $a2, $a1
    a0 = 0x31 << 16;                                            // 0x0035066c: lui $a0, 0x31
    a0 = 0x00311d30;  // a0 + 0x1d30                            // 0x00350670: addiu $a0, $a0, 0x1d30
    v0 = 0;                                                     // 0x00350674: move $v0, $zero
    t3 = 0;                                                     // 0x00350678: move $t3, $zero
    v1 = 0;                                                     // 0x0035067c: move $v1, $zero
    t2 = 0;                                                     // 0x00350680: move $t2, $zero
    t0 = a0 + a1;                                               // 0x00350684: addu $t0, $a0, $a1
    a0 = t2 << 3;                                               // 0x00350688: sll $a0, $t2, 3
label_0x35068c:
    t1 = 0;                                                     // 0x0035068c: move $t1, $zero
    a0 = a0 + t2;                                               // 0x00350690: addu $a0, $a0, $t2
    a0 = a0 << 4;                                               // 0x00350694: sll $a0, $a0, 4
    a3 = t0 + a0;                                               // 0x00350698: addu $a3, $t0, $a0
label_0x35069c:
    a0 = t1 << 1;                                               // 0x0035069c: sll $a0, $t1, 1
    a1 = a3 + a0;                                               // 0x003506a0: addu $a1, $a3, $a0
    t1 = t1 + 1;                                                // 0x003506a4: addiu $t1, $t1, 1
    a2 = *(uint16_t*)((a1) + 0xe8);                             // 0x003506a8: lhu $a2, 0xe8($a1)
    a0 = (t1 < 4) ? 1 : 0;                                      // 0x003506ac: slti $a0, $t1, 4
    a1 = *(uint16_t*)((a1) + 0xf0);                             // 0x003506b0: lhu $a1, 0xf0($a1)
    v1 = v1 + a2;                                               // 0x003506b4: addu $v1, $v1, $a2
    if (a0 != 0) goto label_0x35069c;                           // 0x003506b8: bnez $a0, 0x35069c
    t3 = t3 + a1;                                               // 0x003506bc: addu $t3, $t3, $a1
    t2 = t2 + 1;                                                // 0x003506c0: addiu $t2, $t2, 1
    a0 = (t2 < 0x10) ? 1 : 0;                                   // 0x003506c4: slti $a0, $t2, 0x10
    if (a0 != 0) goto label_0x35068c;                           // 0x003506c8: bnez $a0, 0x35068c
    a0 = t2 << 3;                                               // 0x003506cc: sll $a0, $t2, 3
    if (v1 == 0) goto label_0x350704;                           // 0x003506d0: beqz $v1, 0x350704
    /* nop */                                                   // 0x003506d4: nop 
    v0 = t3 << 2;                                               // 0x003506d8: sll $v0, $t3, 2
    a0 = v0 + t3;                                               // 0x003506dc: addu $a0, $v0, $t3
    v0 = a0 << 2;                                               // 0x003506e0: sll $v0, $a0, 2
    v0 = a0 + v0;                                               // 0x003506e4: addu $v0, $a0, $v0
    v0 = v0 << 2;                                               // 0x003506e8: sll $v0, $v0, 2
    lo = v0 / v1; hi = v0 % v1;                                 // 0x003506ec: div $zero, $v0, $v1
    /* nop */                                                   // 0x003506f0: nop 
    /* nop */                                                   // 0x003506f4: nop 
    v0 = lo;                                                    // 0x003506f8: mflo $v0
    v0 = (int64_t)v0 << 0x38;                                   // 0x003506fc: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00350700: dsra32 $v0, $v0, 0x18
label_0x350704:
    return;                                                     // 0x00350704: jr $ra
}