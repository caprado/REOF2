void func_0068aae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xff;                                             // 0x0068aae0: andi $v0, $a0, 0xff
    sp = sp + -0x20;                                            // 0x0068aae4: addiu $sp, $sp, -0x20
    v1 = v0 & 0x1f;                                             // 0x0068aae8: andi $v1, $v0, 0x1f
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0068aaec: sd $ra, 0x10($sp)
    v0 = 0x39 << 16;                                            // 0x0068aaf0: lui $v0, 0x39
    *(vec128_t*)(sp) = s0;                                      // 0x0068aaf4: sq $s0, 0($sp)
    v0 = 0x00396e10;  // v0 + 0x6e10                            // 0x0068aaf8: addiu $v0, $v0, 0x6e10
    v1 = v1 << 6;                                               // 0x0068aafc: sll $v1, $v1, 6
    s0 = v0 + v1;                                               // 0x0068ab00: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x0068ab04: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x68ab18;                           // 0x0068ab08: bnez $v0, 0x68ab18
    v0 = 0;                                                     // 0x0068ab0c: move $v0, $zero
    goto label_0x68ab94;                                        // 0x0068ab10: b 0x68ab94
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068ab14: ld $ra, 0x10($sp)
label_0x68ab18:
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x0068ab18: lw $v0, 0x20($s0)
    v0 = v0 & 2;                                                // 0x0068ab1c: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x68ab30;                           // 0x0068ab20: beqz $v0, 0x68ab30
    a0 = s0;                                                    // 0x0068ab24: move $a0, $s0
    goto label_0x68ab90;                                        // 0x0068ab28: b 0x68ab90
    v0 = 0;                                                     // 0x0068ab2c: move $v0, $zero
label_0x68ab30:
    func_0068bdf0();  // 68bdf0                                 // 0x0068ab30: jal 0x68bdf0
    /* nop */                                                   // 0x0068ab34: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0068ab38: dsll32 $v1, $v0, 0x18
    v0 = *(int8_t*)((s0) + 0x24);                               // 0x0068ab3c: lb $v0, 0x24($s0)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0068ab40: dsra32 $v1, $v1, 0x18
    at = (v0 < v1) ? 1 : 0;                                     // 0x0068ab44: slt $at, $v0, $v1
    if (at == 0) goto label_0x68ab58;                           // 0x0068ab48: beqz $at, 0x68ab58
    /* nop */                                                   // 0x0068ab4c: nop 
    goto label_0x68ab90;                                        // 0x0068ab50: b 0x68ab90
    v0 = 0;                                                     // 0x0068ab54: move $v0, $zero
label_0x68ab58:
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x0068ab58: lw $v0, 0x20($s0)
    v0 = v0 & 0x40;                                             // 0x0068ab5c: andi $v0, $v0, 0x40
    if (v0 == 0) goto label_0x68ab70;                           // 0x0068ab60: beqz $v0, 0x68ab70
    v0 = 0;                                                     // 0x0068ab64: move $v0, $zero
    goto label_0x68ab90;                                        // 0x0068ab68: b 0x68ab90
    /* nop */                                                   // 0x0068ab6c: nop 
label_0x68ab70:
    v0 = *(uint8_t*)((s0) + 0x1c);                              // 0x0068ab70: lbu $v0, 0x1c($s0)
    if (v0 == 0) goto label_0x68ab84;                           // 0x0068ab74: beqz $v0, 0x68ab84
    v0 = 0;                                                     // 0x0068ab78: move $v0, $zero
    goto label_0x68ab90;                                        // 0x0068ab7c: b 0x68ab90
    /* nop */                                                   // 0x0068ab80: nop 
label_0x68ab84:
    v0 = *(uint8_t*)((s0) + 0x28);                              // 0x0068ab84: lbu $v0, 0x28($s0)
    v0 = v0 ^ 0;                                                // 0x0068ab88: xor $v0, $v0, $zero
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0068ab8c: sltiu $v0, $v0, 1
label_0x68ab90:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0068ab90: ld $ra, 0x10($sp)
label_0x68ab94:
    s0 = *(vec128_t*)(sp);                                      // 0x0068ab94: lq $s0, 0($sp)
    return;                                                     // 0x0068ab98: jr $ra
    sp = sp + 0x20;                                             // 0x0068ab9c: addiu $sp, $sp, 0x20
}