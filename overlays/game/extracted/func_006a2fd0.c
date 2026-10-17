void func_006a2fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a2fd0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a2fd4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a2fd8: sq $s0, 0($sp)
    func_006a32e0();  // 6a32e0                                 // 0x006a2fdc: jal 0x6a32e0
    s0 = a0;                                                    // 0x006a2fe0: move $s0, $a0
    if (v0 != 0) goto label_0x6a3060;                           // 0x006a2fe4: bnez $v0, 0x6a3060
    a0 = 1;                                                     // 0x006a2fe8: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006a2fec: jal 0x1ae5c0
    /* nop */                                                   // 0x006a2ff0: nop 
    v1 = v0 & 0xffff;                                           // 0x006a2ff4: andi $v1, $v0, 0xffff
    a2 = 0x74 << 16;                                            // 0x006a2ff8: lui $a2, 0x74
    v1 = v1 & 0xf;                                              // 0x006a2ffc: andi $v1, $v1, 0xf
    a1 = 0x74 << 16;                                            // 0x006a3000: lui $a1, 0x74
    g_0024b20c = v1;  // Global at 0x0024b20c (gp-0x5ee4)       // 0x006a3004: sb $v1, -0x5ee4($gp)
    a2 = 0x0073ca00;  // a2 + -0x3600                           // 0x006a3008: addiu $a2, $a2, -0x3600
    a3 = g_0024b20c;  // Global at 0x0024b20c (gp-0x5ee4)       // 0x006a300c: lbu $a3, -0x5ee4($gp)
    a1 = 0x0073ca01;  // a1 + -0x35ff                           // 0x006a3010: addiu $a1, $a1, -0x35ff
    v1 = 0xff;                                                  // 0x006a3014: addiu $v1, $zero, 0xff
    a0 = 1;                                                     // 0x006a3018: addiu $a0, $zero, 1
    a3 = a3 << 2;                                               // 0x006a301c: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x006a3020: addu $a2, $a2, $a3
    a2 = *(uint8_t*)(a2);                                       // 0x006a3024: lbu $a2, 0($a2)
    *(uint8_t*)((s0) + 8) = a2;                                 // 0x006a3028: sb $a2, 8($s0)
    a2 = g_0024b20c;  // Global at 0x0024b20c (gp-0x5ee4)       // 0x006a302c: lbu $a2, -0x5ee4($gp)
    a2 = a2 << 2;                                               // 0x006a3030: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x006a3034: addu $a1, $a1, $a2
    a1 = *(uint8_t*)(a1);                                       // 0x006a3038: lbu $a1, 0($a1)
    *(uint8_t*)((s0) + 9) = a1;                                 // 0x006a303c: sb $a1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006a3040: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a3044: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xd0d) = a0;                             // 0x006a3048: sb $a0, 0xd0d($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x006a304c: lbu $v1, 4($s0)
    if (v1 != a0) goto label_0x6a3060;                          // 0x006a3050: bne $v1, $a0, 0x6a3060
    v1 = 2;                                                     // 0x006a3054: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006a3058: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006a305c: sb $zero, 9($s0)
label_0x6a3060:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a3060: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a3064: lq $s0, 0($sp)
    return;                                                     // 0x006a3068: jr $ra
    sp = sp + 0x20;                                             // 0x006a306c: addiu $sp, $sp, 0x20
}