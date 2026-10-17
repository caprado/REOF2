void func_0056dbd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0056dbd0: addiu $sp, $sp, -0x10
    a0 = a0 & 0xff;                                             // 0x0056dbd4: andi $a0, $a0, 0xff
    v1 = 1;                                                     // 0x0056dbd8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x56dc04;                          // 0x0056dbdc: beq $a0, $v1, 0x56dc04
    *(uint64_t*)(sp) = ra;                                      // 0x0056dbe0: sd $ra, 0($sp)
    if (a0 == 0) goto label_0x56dbf4;                           // 0x0056dbe4: beqz $a0, 0x56dbf4
    /* nop */                                                   // 0x0056dbe8: nop 
    goto label_0x56dc10;                                        // 0x0056dbec: b 0x56dc10
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056dbf0: lw $v1, -0x5d90($gp)
label_0x56dbf4:
    func_0058d3a0();  // 58d3a0                                 // 0x0056dbf4: jal 0x58d3a0
    /* nop */                                                   // 0x0056dbf8: nop 
    goto label_0x56dc0c;                                        // 0x0056dbfc: b 0x56dc0c
    /* nop */                                                   // 0x0056dc00: nop 
label_0x56dc04:
    func_0058d390();  // 58d390                                 // 0x0056dc04: jal 0x58d390
    /* nop */                                                   // 0x0056dc08: nop 
label_0x56dc0c:
    v1 = g_0024b360;  // Global at 0x0024b360 (gp-0x5d90)       // 0x0056dc0c: lw $v1, -0x5d90($gp)
label_0x56dc10:
    at = 7 << 16;                                               // 0x0056dc10: lui $at, 7
    a0 = 1;                                                     // 0x0056dc14: addiu $a0, $zero, 1
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x0056dc18: sb $zero, 1($v1)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0056dc1c: lw $v1, -0x5d98($gp)
    at = v1 + at;                                               // 0x0056dc20: addu $at, $v1, $at
    *(uint8_t*)((at) + -0x717b) = a0;                           // 0x0056dc24: sb $a0, -0x717b($at)
    ra = *(int64_t*)(sp);                                       // 0x0056dc28: ld $ra, 0($sp)
    return;                                                     // 0x0056dc2c: jr $ra
    sp = sp + 0x10;                                             // 0x0056dc30: addiu $sp, $sp, 0x10
}