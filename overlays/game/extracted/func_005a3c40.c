void func_005a3c40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    v1 = (int64_t)a1 << 0x30;                                   // 0x005a3c40: dsll32 $v1, $a1, 0x10
    sp = sp + -0x20;                                            // 0x005a3c44: addiu $sp, $sp, -0x20
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a3c48: dsra32 $v1, $v1, 0x10
    v0 = 0x64;                                                  // 0x005a3c4c: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005a3c50: div $zero, $v1, $v0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a3c54: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a3c58: sq $s0, 0($sp)
    a3 = *(int32_t*)((a0) + 0x514);                             // 0x005a3c5c: lw $a3, 0x514($a0)
    s0 = a0;                                                    // 0x005a3c60: move $s0, $a0
    a1 = *(uint8_t*)((a3) + 1);                                 // 0x005a3c64: lbu $a1, 1($a3)
    lo1 = v1 / v0; hi1 = v1 % v0;                               // 0x005a3c68: div1 $zero, $v1, $v0
    /* nop */                                                   // 0x005a3c6c: nop 
    /* nop */                                                   // 0x005a3c70: nop 
    a2 = hi;                                                    // 0x005a3c74: mfhi $a2
    a0 = lo1;                                                   // 0x005a3c78: mflo1 $a0
    v1 = a0 << 2;                                               // 0x005a3c7c: sll $v1, $a0, 2
    v0 = *(uint8_t*)(a3);                                       // 0x005a3c80: lbu $v0, 0($a3)
    a0 = v1 + a0;                                               // 0x005a3c84: addu $a0, $v1, $a0
    a1 = lo = (uint64_t)a2 * a1; hi = high32;                   // 0x005a3c88: mult $a1, $a2, $a1
    v1 = a0 << 2;                                               // 0x005a3c8c: sll $v1, $a0, 2
    v1 = a0 + v1;                                               // 0x005a3c90: addu $v1, $a0, $v1
    v1 = v1 << 3;                                               // 0x005a3c94: sll $v1, $v1, 3
    v1 = v1 + a1;                                               // 0x005a3c98: addu $v1, $v1, $a1
    v0 = v1 - v0;                                               // 0x005a3c9c: subu $v0, $v1, $v0
    v0 = v0 << 1;                                               // 0x005a3ca0: sll $v0, $v0, 1
    v0 = v0 + a3;                                               // 0x005a3ca4: addu $v0, $v0, $a3
    func_001a0a10();  // 1a0a10                                 // 0x005a3ca8: jal 0x1a0a10
    a0 = *(uint16_t*)((v0) + 4);                                // 0x005a3cac: lhu $a0, 4($v0)
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x005a3cb0: lw $v1, 0x34($s0)
    a1 = 0;                                                     // 0x005a3cb4: move $a1, $zero
    goto label_0x5a3cd0;                                        // 0x005a3cb8: b 0x5a3cd0
    a0 = v1 + 0x820;                                            // 0x005a3cbc: addiu $a0, $v1, 0x820
label_0x5a3cc0:
    v1 = a0 + v1;                                               // 0x005a3cc0: addu $v1, $a0, $v1
    a1 = a1 + 1;                                                // 0x005a3cc4: addiu $a1, $a1, 1
    v1 = *(int32_t*)(v1);                                       // 0x005a3cc8: lw $v1, 0($v1)
    *(uint16_t*)((v1) + 0xc6) = 0;                              // 0x005a3ccc: sh $zero, 0xc6($v1)
label_0x5a3cd0:
    v1 = *(int16_t*)((v0) + 2);                                 // 0x005a3cd0: lh $v1, 2($v0)
    v1 = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x005a3cd4: sltu $v1, $a1, $v1
    if (v1 != 0) goto label_0x5a3cc0;                           // 0x005a3cd8: bnez $v1, 0x5a3cc0
    v1 = a1 << 2;                                               // 0x005a3cdc: sll $v1, $a1, 2
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a3ce0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a3ce4: lq $s0, 0($sp)
    return;                                                     // 0x005a3ce8: jr $ra
    sp = sp + 0x20;                                             // 0x005a3cec: addiu $sp, $sp, 0x20
}