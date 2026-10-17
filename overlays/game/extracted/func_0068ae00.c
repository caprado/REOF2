void func_0068ae00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0xff;                                             // 0x0068ae00: andi $v0, $a0, 0xff
    sp = sp + -0x30;                                            // 0x0068ae04: addiu $sp, $sp, -0x30
    v0 = v0 & 0x1f;                                             // 0x0068ae08: andi $v0, $v0, 0x1f
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0068ae0c: sd $ra, 0x20($sp)
    v1 = v0 << 6;                                               // 0x0068ae10: sll $v1, $v0, 6
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068ae14: sq $s1, 0x10($sp)
    v0 = 0x39 << 16;                                            // 0x0068ae18: lui $v0, 0x39
    *(vec128_t*)(sp) = s0;                                      // 0x0068ae1c: sq $s0, 0($sp)
    v0 = 0x00396e10;  // v0 + 0x6e10                            // 0x0068ae20: addiu $v0, $v0, 0x6e10
    s0 = v0 + v1;                                               // 0x0068ae24: addu $s0, $v0, $v1
    if (s0 == 0) goto label_0x68ae3c;                           // 0x0068ae28: beqz $s0, 0x68ae3c
    s1 = 0;                                                     // 0x0068ae2c: move $s1, $zero
    v0 = *(int8_t*)(s0);                                        // 0x0068ae30: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x68ae44;                           // 0x0068ae34: bnez $v0, 0x68ae44
    /* nop */                                                   // 0x0068ae38: nop 
label_0x68ae3c:
    goto label_0x68aeb0;                                        // 0x0068ae3c: b 0x68aeb0
    v0 = 0;                                                     // 0x0068ae40: move $v0, $zero
label_0x68ae44:
    v1 = *(int32_t*)((s0) + 0x20);                              // 0x0068ae44: lw $v1, 0x20($s0)
    v0 = v1 & 2;                                                // 0x0068ae48: andi $v0, $v1, 2
    if (v0 == 0) goto label_0x68ae5c;                           // 0x0068ae4c: beqz $v0, 0x68ae5c
    v0 = v1 & 0x40;                                             // 0x0068ae50: andi $v0, $v1, 0x40
    goto label_0x68aeb0;                                        // 0x0068ae54: b 0x68aeb0
    v0 = 0;                                                     // 0x0068ae58: move $v0, $zero
label_0x68ae5c:
    if (v0 == 0) goto label_0x68ae6c;                           // 0x0068ae5c: beqz $v0, 0x68ae6c
    /* nop */                                                   // 0x0068ae60: nop 
    goto label_0x68aeb0;                                        // 0x0068ae64: b 0x68aeb0
    v0 = 0;                                                     // 0x0068ae68: move $v0, $zero
label_0x68ae6c:
    a1 = *(uint8_t*)((a1) + 3);                                 // 0x0068ae6c: lbu $a1, 3($a1)
    func_0068bdf0();  // 68bdf0                                 // 0x0068ae70: jal 0x68bdf0
    a0 = s0;                                                    // 0x0068ae74: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0068ae78: dsll32 $v1, $v0, 0x18
    v0 = *(int8_t*)((s0) + 0x24);                               // 0x0068ae7c: lb $v0, 0x24($s0)
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0068ae80: dsra32 $v1, $v1, 0x18
    at = (v0 < v1) ? 1 : 0;                                     // 0x0068ae84: slt $at, $v0, $v1
    if (at != 0) goto label_0x68aeac;                           // 0x0068ae88: bnez $at, 0x68aeac
    /* nop */                                                   // 0x0068ae8c: nop 
    v1 = *(int8_t*)((s0) + 0x1e);                               // 0x0068ae90: lb $v1, 0x1e($s0)
    if (v1 >= 0) goto label_0x68aea4;                           // 0x0068ae94: bgez $v1, 0x68aea4
    v0 = v1 >> 1;                                               // 0x0068ae98: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x0068ae9c: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x0068aea0: sra $v0, $v0, 1
label_0x68aea4:
    s1 = (int64_t)v0 << 0x38;                                   // 0x0068aea4: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x0068aea8: dsra32 $s1, $s1, 0x18
label_0x68aeac:
    v0 = s1;                                                    // 0x0068aeac: move $v0, $s1
label_0x68aeb0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068aeb0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068aeb4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068aeb8: lq $s0, 0($sp)
    return;                                                     // 0x0068aebc: jr $ra
    sp = sp + 0x30;                                             // 0x0068aec0: addiu $sp, $sp, 0x30
}