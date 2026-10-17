void func_00551b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0xa4 << 16;                                            // 0x00551b90: lui $v1, 0xa4
    v1 = 0x00a4cb62;  // v1 | 0xcb62                            // 0x00551b94: ori $v1, $v1, 0xcb62
    v1 = ((unsigned)a0 < (unsigned)v1) ? 1 : 0;                 // 0x00551b98: sltu $v1, $a0, $v1
    if (v1 != 0) goto label_0x551bb4;                           // 0x00551b9c: bnez $v1, 0x551bb4
    v1 = 1 << 16;                                               // 0x00551ba0: lui $v1, 1
    t1 = 0x3b;                                                  // 0x00551ba4: addiu $t1, $zero, 0x3b
    t2 = 0x63;                                                  // 0x00551ba8: addiu $t2, $zero, 0x63
    goto label_0x551c34;                                        // 0x00551bac: b 0x551c34
    v1 = t1;                                                    // 0x00551bb0: move $v1, $t1
label_0x551bb4:
    t1 = a0;                                                    // 0x00551bb4: move $t1, $a0
    v1 = 0x0001a5e0;  // v1 | 0xa5e0                            // 0x00551bb8: ori $v1, $v1, 0xa5e0
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x00551bbc: divu $zero, $a0, $v1
    /* nop */                                                   // 0x00551bc0: nop 
    /* nop */                                                   // 0x00551bc4: nop 
    t2 = lo;                                                    // 0x00551bc8: mflo $t2
    v1 = t2 << 4;                                               // 0x00551bcc: sll $v1, $t2, 4
    at = ((unsigned)t2 < (unsigned)0x64) ? 1 : 0;               // 0x00551bd0: sltiu $at, $t2, 0x64
    t0 = v1 - t2;                                               // 0x00551bd4: subu $t0, $v1, $t2
    v1 = t0 << 4;                                               // 0x00551bd8: sll $v1, $t0, 4
    t0 = v1 - t0;                                               // 0x00551bdc: subu $t0, $v1, $t0
    v1 = t0 << 4;                                               // 0x00551be0: sll $v1, $t0, 4
    v1 = v1 - t0;                                               // 0x00551be4: subu $v1, $v1, $t0
    v1 = v1 << 5;                                               // 0x00551be8: sll $v1, $v1, 5
    if (at != 0) goto label_0x551bf8;                           // 0x00551bec: bnez $at, 0x551bf8
    t1 = t1 - v1;                                               // 0x00551bf0: subu $t1, $t1, $v1
    t2 = 0x63;                                                  // 0x00551bf4: addiu $t2, $zero, 0x63
label_0x551bf8:
    v1 = 0x708;                                                 // 0x00551bf8: addiu $v1, $zero, 0x708
    t0 = 0x1e;                                                  // 0x00551bfc: addiu $t0, $zero, 0x1e
    lo = (unsigned)t1 / (unsigned)v1; hi = (unsigned)t1 % (unsigned)v1;  // 0x00551c00: divu $zero, $t1, $v1
    /* nop */                                                   // 0x00551c04: nop 
    /* nop */                                                   // 0x00551c08: nop 
    t1 = lo;                                                    // 0x00551c0c: mflo $t1
    v1 = 0x3c;                                                  // 0x00551c10: addiu $v1, $zero, 0x3c
    lo = (unsigned)a0 / (unsigned)t0; hi = (unsigned)a0 % (unsigned)t0;  // 0x00551c14: divu $zero, $a0, $t0
    /* nop */                                                   // 0x00551c18: nop 
    /* nop */                                                   // 0x00551c1c: nop 
    a0 = lo;                                                    // 0x00551c20: mflo $a0
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x00551c24: divu $zero, $a0, $v1
    /* nop */                                                   // 0x00551c28: nop 
    /* nop */                                                   // 0x00551c2c: nop 
    v1 = hi;                                                    // 0x00551c30: mfhi $v1
label_0x551c34:
    *(uint32_t*)(a1) = t2;                                      // 0x00551c34: sw $t2, 0($a1)
    *(uint32_t*)(a2) = t1;                                      // 0x00551c38: sw $t1, 0($a2)
    return;                                                     // 0x00551c3c: jr $ra
    *(uint32_t*)(a3) = v1;                                      // 0x00551c40: sw $v1, 0($a3)
}