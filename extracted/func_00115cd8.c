void func_00115cd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0;                                                    // 0x00115cd8: move $a1, $a0
    v0 = a1 << 1;  // 64-bit                                    // 0x00115cdc: dsll $v0, $a1, 1
    a2 = (uint64_t)v0 >> 0x35;                                  // 0x00115ce0: dsrl32 $a2, $v0, 0x15
    a2 = a2 + -0x433;                                           // 0x00115ce4: daddiu $a2, $a2, -0x433
    v0 = (a2 < -0x35) ? 1 : 0;                                  // 0x00115ce8: slti $v0, $a2, -0x35
    if (v0 == 0) goto label_0x115cfc;                           // 0x00115cec: beqz $v0, 0x115cfc
    v0 = (a2 < 0xd) ? 1 : 0;                                    // 0x00115cf0: slti $v0, $a2, 0xd
    return;                                                     // 0x00115cf4: jr $ra
    v0 = 0;                                                     // 0x00115cf8: move $v0, $zero
label_0x115cfc:
    if (v0 != 0) goto label_0x115d0c;                           // 0x00115cfc: bnez $v0, 0x115d0c
    v0 = a1 << 0xc;  // 64-bit                                  // 0x00115d00: dsll $v0, $a1, 0xc
    return;                                                     // 0x00115d04: jr $ra
    v0 = 0x270f;                                                // 0x00115d08: addiu $v0, $zero, 0x270f
label_0x115d0c:
    v1 = 0 | 0x8000;                                            // 0x00115d0c: ori $v1, $zero, 0x8000
    v1 = (int64_t)v1 << 0x25;                                   // 0x00115d10: dsll32 $v1, $v1, 5
    a1 = (unsigned)v0 >> 0xc;  // 64-bit                        // 0x00115d14: dsrl $a1, $v0, 0xc
    if (a2 >= 0) goto label_0x115d50;                           // 0x00115d18: bgez $a2, 0x115d50
    a1 = a1 | v1;                                               // 0x00115d1c: or $a1, $a1, $v1
    a2 = -a2;                                                   // 0x00115d20: dnegu $a2, $a2
    v0 = 3;                                                     // 0x00115d24: addiu $v0, $zero, 3
    v1 = a2 + -2;                                               // 0x00115d28: daddiu $v1, $a2, -2
    v1 = (int64_t)v1 << 0x20;                                   // 0x00115d2c: dsll32 $v1, $v1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x00115d30: dsra32 $v1, $v1, 0
    a1 = (unsigned)a1 >> v1;                                    // 0x00115d34: dsrlv $a1, $a1, $v1
    a0 = a1 & 3;                                                // 0x00115d38: andi $a0, $a1, 3
    if (a0 != v0) { a1 = (unsigned)a1 >> 2;  // 64-bit goto label_0x115d5c; }  // 0x00115d3c: bnel $a0, $v0, 0x115d5c
    /* (delay slot executed only when the branch above is taken) */  // 0x00115d40: dsrl $a1, $a1, 2
    v0 = (unsigned)a1 >> 2;  // 64-bit                          // 0x00115d44: dsrl $v0, $a1, 2
    goto label_0x115d5c;                                        // 0x00115d48: b 0x115d5c
    a1 = v0 + 1;                                                // 0x00115d4c: daddiu $a1, $v0, 1
label_0x115d50:
    v0 = (int64_t)a2 << 0x20;                                   // 0x00115d50: dsll32 $v0, $a2, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00115d54: dsra32 $v0, $v0, 0
    a1 = a1 << v0;                                              // 0x00115d58: dsllv $a1, $a1, $v0
label_0x115d5c:
    v0 = (int64_t)a1 << 0x20;                                   // 0x00115d5c: dsll32 $v0, $a1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x00115d60: dsra32 $v0, $v0, 0
    return;                                                     // 0x00115d64: jr $ra
}