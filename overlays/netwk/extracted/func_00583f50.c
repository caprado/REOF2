void func_00583f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x150;                                           // 0x00583f50: addiu $sp, $sp, -0x150
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00583f54: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00583f58: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00583f5c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00583f60: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00583f64: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00583f68: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00583f6c: move $s1, $a1
    func_0010ae00();  // 10ae00                                 // 0x00583f70: jal 0x10ae00
    s0 = a2;                                                    // 0x00583f74: move $s0, $a2
    a0 = 0x5e << 16;                                            // 0x00583f78: lui $a0, 0x5e
    a2 = v0 & 0xffff;                                           // 0x00583f7c: andi $a2, $v0, 0xffff
    a3 = 0;                                                     // 0x00583f80: move $a3, $zero
    goto label_0x583fac;                                        // 0x00583f84: b 0x583fac
    a0 = 0x005e33d0;  // a0 + 0x33d0                            // 0x00583f88: addiu $a0, $a0, 0x33d0
label_0x583f8c:
    v0 = a3 + 1;                                                // 0x00583f8c: addiu $v0, $a3, 1
    a3 = v0 & 0xffff;                                           // 0x00583f90: andi $a3, $v0, 0xffff
    v0 = s2 + a1;                                               // 0x00583f94: addu $v0, $s2, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x00583f98: lbu $v1, 0($v0)
    v1 = a0 + v1;                                               // 0x00583f9c: addu $v1, $a0, $v1
    v0 = a1 + sp;                                               // 0x00583fa0: addu $v0, $a1, $sp
    v1 = *(uint8_t*)(v1);                                       // 0x00583fa4: lbu $v1, 0($v1)
    *(uint8_t*)((v0) + 0x50) = v1;                              // 0x00583fa8: sb $v1, 0x50($v0)
label_0x583fac:
    v1 = a3 & 0xffff;                                           // 0x00583fac: andi $v1, $a3, 0xffff
    v0 = (v1 < a2) ? 1 : 0;                                     // 0x00583fb0: slt $v0, $v1, $a2
    if (v0 != 0) goto label_0x583f8c;                           // 0x00583fb4: bnez $v0, 0x583f8c
    a1 = a3 & 0xffff;                                           // 0x00583fb8: andi $a1, $a3, 0xffff
    v1 = v1 + sp;                                               // 0x00583fbc: addu $v1, $v1, $sp
    v0 = (unsigned)s0 >> 3;                                     // 0x00583fc0: srl $v0, $s0, 3
    *(uint8_t*)((v1) + 0x50) = 0;                               // 0x00583fc4: sb $zero, 0x50($v1)
    s0 = v0 & 0xffff;                                           // 0x00583fc8: andi $s0, $v0, 0xffff
    goto label_0x584008;                                        // 0x00583fcc: b 0x584008
    s2 = 0;                                                     // 0x00583fd0: move $s2, $zero
label_0x583fd4:
    s3 = v0 << 3;                                               // 0x00583fd4: sll $s3, $v0, 3
    v0 = s1 + s3;                                               // 0x00583fd8: addu $v0, $s1, $s3
    a2 = *(uint8_t*)((v0) + 4);                                 // 0x00583fdc: lbu $a2, 4($v0)
    a1 = *(int32_t*)(v0);                                       // 0x00583fe0: lw $a1, 0($v0)
    func_0010b0e8();  // 10b0e8                                 // 0x00583fe4: jal 0x10b0e8
    a0 = sp + 0x50;                                             // 0x00583fe8: addiu $a0, $sp, 0x50
    if (v0 != 0) goto label_0x584000;                           // 0x00583fec: bnez $v0, 0x584000
    /* nop */                                                   // 0x00583ff0: nop 
    v0 = s3 + s1;                                               // 0x00583ff4: addu $v0, $s3, $s1
    goto label_0x58401c;                                        // 0x00583ff8: b 0x58401c
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x00583ffc: lbu $v0, 5($v0)
label_0x584000:
    v0 = s2 + 1;                                                // 0x00584000: addiu $v0, $s2, 1
    s2 = v0 & 0xffff;                                           // 0x00584004: andi $s2, $v0, 0xffff
label_0x584008:
    v0 = s2 & 0xffff;                                           // 0x00584008: andi $v0, $s2, 0xffff
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x0058400c: slt $v0, $v0, $s0
    if (v0 != 0) goto label_0x583fd4;                           // 0x00584010: bnez $v0, 0x583fd4
    v0 = s2 & 0xffff;                                           // 0x00584014: andi $v0, $s2, 0xffff
    v0 = 0;                                                     // 0x00584018: move $v0, $zero
label_0x58401c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0058401c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00584020: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00584024: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00584028: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058402c: lq $s0, 0($sp)
    return;                                                     // 0x00584030: jr $ra
    sp = sp + 0x150;                                            // 0x00584034: addiu $sp, $sp, 0x150
}