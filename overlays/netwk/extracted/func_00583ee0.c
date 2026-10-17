void func_00583ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00583ee0: lw $v1, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00583ee4: lui $at, 1
    at = v1 + at;                                               // 0x00583ee8: addu $at, $v1, $at
    v0 = *(uint8_t*)((at) + -0x2734);                           // 0x00583eec: lbu $v0, -0x2734($at)
    if (v0 != 0) goto label_0x583f40;                           // 0x00583ef0: bnez $v0, 0x583f40
    v0 = a0;                                                    // 0x00583ef4: move $v0, $a0
    v0 = *(uint8_t*)((v1) + 0x18b);                             // 0x00583ef8: lbu $v0, 0x18b($v1)
    if (v0 != 0) goto label_0x583f3c;                           // 0x00583efc: bnez $v0, 0x583f3c
    /* nop */                                                   // 0x00583f00: nop 
    v1 = 0x5e << 16;                                            // 0x00583f04: lui $v1, 0x5e
    goto label_0x583f14;                                        // 0x00583f08: b 0x583f14
    v1 = 0x005e31d0;  // v1 + 0x31d0                            // 0x00583f0c: addiu $v1, $v1, 0x31d0
label_0x583f10:
    a0 = a0 + 1;                                                // 0x00583f10: addiu $a0, $a0, 1
label_0x583f14:
    a1 = *(uint8_t*)(a0);                                       // 0x00583f14: lbu $a1, 0($a0)
    v0 = ((unsigned)0 < (unsigned)a1) ? 1 : 0;                  // 0x00583f18: sltu $v0, $zero, $a1
    v0 = v0 ^ 1;                                                // 0x00583f1c: xori $v0, $v0, 1
    if (v0 != 0) goto label_0x583f3c;                           // 0x00583f20: bnez $v0, 0x583f3c
    v0 = a1 & 0xff;                                             // 0x00583f24: andi $v0, $a1, 0xff
    v0 = v1 + v0;                                               // 0x00583f28: addu $v0, $v1, $v0
    v0 = *(uint8_t*)(v0);                                       // 0x00583f2c: lbu $v0, 0($v0)
    v0 = v0 & 2;                                                // 0x00583f30: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x583f10;                           // 0x00583f34: bnez $v0, 0x583f10
    /* nop */                                                   // 0x00583f38: nop 
label_0x583f3c:
    v0 = a0;                                                    // 0x00583f3c: move $v0, $a0
label_0x583f40:
    return;                                                     // 0x00583f40: jr $ra
}