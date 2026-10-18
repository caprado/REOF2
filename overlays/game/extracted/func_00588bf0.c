/** @category game/state @status complete @author caprado */
void func_00588bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = (int64_t)a0 << 0x30;                                   // 0x00588bf0: dsll32 $v1, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00588bf4: dsra32 $v1, $v1, 0x10
    v0 = (v1 < 0x2710) ? 1 : 0;                                 // 0x00588bf8: slti $v0, $v1, 0x2710
    if (v0 != 0) goto label_0x588c20;                           // 0x00588bfc: bnez $v0, 0x588c20
    v0 = 0x64;                                                  // 0x00588c00: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00588c04: div $zero, $v1, $v0
    /* nop */                                                   // 0x00588c08: nop 
    /* nop */                                                   // 0x00588c0c: nop 
    v0 = hi;                                                    // 0x00588c10: mfhi $v0
    v0 = v0 + 0x1f4;                                            // 0x00588c14: addiu $v0, $v0, 0x1f4
    a0 = (int64_t)v0 << 0x30;                                   // 0x00588c18: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00588c1c: dsra32 $a0, $a0, 0x10
label_0x588c20:
    v1 = (int64_t)a0 << 0x30;                                   // 0x00588c20: dsll32 $v1, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00588c24: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x588c40;                            // 0x00588c28: bltz $v1, 0x588c40
    v0 = 0;                                                     // 0x00588c2c: move $v0, $zero
    v0 = (v1 < 0x258) ? 1 : 0;                                  // 0x00588c30: slti $v0, $v1, 0x258
    if (v0 != 0) goto label_0x588c48;                           // 0x00588c34: bnez $v0, 0x588c48
    v0 = 0x76 << 16;                                            // 0x00588c38: lui $v0, 0x76
    v0 = 0;                                                     // 0x00588c3c: move $v0, $zero
label_0x588c40:
    goto label_0x588c54;                                        // 0x00588c40: b 0x588c54
    /* nop */                                                   // 0x00588c44: nop 
label_0x588c48:
    v0 = 0x0075cc90;  // v0 + -0x3370                           // 0x00588c48: addiu $v0, $v0, -0x3370
    v0 = v0 + v1;                                               // 0x00588c4c: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x00588c50: lb $v0, 0($v0)
label_0x588c54:
    return;                                                     // 0x00588c54: jr $ra
}