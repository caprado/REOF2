void func_005afa10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005afa10: addiu $sp, $sp, -0x50
    v1 = 1;                                                     // 0x005afa14: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x005afa18: sd $ra, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005afa1c: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x5afa48;                          // 0x005afa20: beq $a1, $v1, 0x5afa48
    /* nop */                                                   // 0x005afa24: nop 
    if (a1 == 0) goto label_0x5afa38;                           // 0x005afa28: beqz $a1, 0x5afa38
    /* nop */                                                   // 0x005afa2c: nop 
    goto label_0x5afb18;                                        // 0x005afa30: b 0x5afb18
    ra = *(int64_t*)(sp);                                       // 0x005afa34: ld $ra, 0($sp)
label_0x5afa38:
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005afa38: sb $zero, 1($a0)
    v0 = *(int8_t*)((a0) + 4);                                  // 0x005afa3c: lb $v0, 4($a0)
    v0 = v0 + 1;                                                // 0x005afa40: addiu $v0, $v0, 1
    *(uint8_t*)((a0) + 4) = v0;                                 // 0x005afa44: sb $v0, 4($a0)
label_0x5afa48:
    at = 0x63 << 16;                                            // 0x005afa48: lui $at, 0x63
    v0 = 0x3c;                                                  // 0x005afa4c: addiu $v0, $zero, 0x3c
    v1 = g_0062e768;  // Global at 0x0062e768                   // 0x005afa50: lw $v1, -0x1898($at)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005afa54: div $zero, $v1, $v0
    /* nop */                                                   // 0x005afa58: nop 
    /* nop */                                                   // 0x005afa5c: nop 
    a2 = lo;                                                    // 0x005afa60: mflo $a2
    at = (a2 < 0x64) ? 1 : 0;                                   // 0x005afa64: slti $at, $a2, 0x64
    if (at != 0) goto label_0x5afa74;                           // 0x005afa68: bnez $at, 0x5afa74
    v0 = 0x3c;                                                  // 0x005afa6c: addiu $v0, $zero, 0x3c
    a2 = 0x63;                                                  // 0x005afa70: addiu $a2, $zero, 0x63
label_0x5afa74:
    a1 = 0x60 << 16;                                            // 0x005afa74: lui $a1, 0x60
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005afa78: div $zero, $v1, $v0
    a0 = sp + 0x10;                                             // 0x005afa7c: addiu $a0, $sp, 0x10
    /* nop */                                                   // 0x005afa80: nop 
    a3 = hi;                                                    // 0x005afa84: mfhi $a3
    func_0010a4d8();  // 10a4d8                                 // 0x005afa88: jal 0x10a4d8
    a1 = 0x005f9060;  // a1 + -0x6fa0                           // 0x005afa8c: addiu $a1, $a1, -0x6fa0
    func_00546080();  // 546080                                 // 0x005afa90: jal 0x546080
    a0 = 0;                                                     // 0x005afa94: move $a0, $zero
    func_005460a0();  // 5460a0                                 // 0x005afa98: jal 0x5460a0
    a0 = 0x10;                                                  // 0x005afa9c: addiu $a0, $zero, 0x10
    at = 0x63 << 16;                                            // 0x005afaa0: lui $at, 0x63
    v1 = g_0062e768;  // Global at 0x0062e768                   // 0x005afaa4: lw $v1, -0x1898($at)
    at = (v1 < 0xb) ? 1 : 0;                                    // 0x005afaa8: slti $at, $v1, 0xb
    if (at != 0) goto label_0x5afaec;                           // 0x005afaac: bnez $at, 0x5afaec
    at = (v1 < 0xb) ? 1 : 0;                                    // 0x005afab0: slti $at, $v1, 0xb
    a0 = 0x1e8;                                                 // 0x005afab4: addiu $a0, $zero, 0x1e8
    a1 = 0x20;                                                  // 0x005afab8: addiu $a1, $zero, 0x20
    a2 = 1;                                                     // 0x005afabc: addiu $a2, $zero, 1
    func_00545fa0();  // 545fa0                                 // 0x005afac0: jal 0x545fa0
    a3 = sp + 0x10;                                             // 0x005afac4: addiu $a3, $sp, 0x10
    at = 0x5e << 16;                                            // 0x005afac8: lui $at, 0x5e
    a0 = 0x1b8;                                                 // 0x005afacc: addiu $a0, $zero, 0x1b8
    v0 = g_005dce74;  // Global at 0x005dce74                   // 0x005afad0: lw $v0, -0x318c($at)
    a1 = 0x20;                                                  // 0x005afad4: addiu $a1, $zero, 0x20
    a3 = *(int32_t*)(v0);                                       // 0x005afad8: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005afadc: jal 0x545fa0
    a2 = 1;                                                     // 0x005afae0: addiu $a2, $zero, 1
    goto label_0x5afb14;                                        // 0x005afae4: b 0x5afb14
    /* nop */                                                   // 0x005afae8: nop 
label_0x5afaec:
    if (at == 0) goto label_0x5afb14;                           // 0x005afaec: beqz $at, 0x5afb14
    /* nop */                                                   // 0x005afaf0: nop 
    if (v1 == 0) goto label_0x5afb14;                           // 0x005afaf4: beqz $v1, 0x5afb14
    at = 0x5e << 16;                                            // 0x005afaf8: lui $at, 0x5e
    a0 = 0x1b8;                                                 // 0x005afafc: addiu $a0, $zero, 0x1b8
    v0 = g_005dce70;  // Global at 0x005dce70                   // 0x005afb00: lw $v0, -0x3190($at)
    a1 = 0x20;                                                  // 0x005afb04: addiu $a1, $zero, 0x20
    a3 = *(int32_t*)(v0);                                       // 0x005afb08: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005afb0c: jal 0x545fa0
    a2 = 1;                                                     // 0x005afb10: addiu $a2, $zero, 1
label_0x5afb14:
    ra = *(int64_t*)(sp);                                       // 0x005afb14: ld $ra, 0($sp)
label_0x5afb18:
    return;                                                     // 0x005afb18: jr $ra
    sp = sp + 0x50;                                             // 0x005afb1c: addiu $sp, $sp, 0x50
}