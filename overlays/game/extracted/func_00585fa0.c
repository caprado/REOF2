void func_00585fa0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = a0 & 0xff;                                             // 0x00585fa0: andi $a1, $a0, 0xff
    sp = sp + -0x20;                                            // 0x00585fa4: addiu $sp, $sp, -0x20
    v1 = a1 << 4;                                               // 0x00585fa8: sll $v1, $a1, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00585fac: sd $ra, 0x10($sp)
    v0 = 0x39 << 16;                                            // 0x00585fb0: lui $v0, 0x39
    v1 = v1 - a1;                                               // 0x00585fb4: subu $v1, $v1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00585fb8: sq $s0, 0($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x00585fbc: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x00585fc0: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x00585fc4: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x00585fc8: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x585fdc;                           // 0x00585fcc: bnez $v0, 0x585fdc
    v0 = 0;                                                     // 0x00585fd0: move $v0, $zero
    goto label_0x58604c;                                        // 0x00585fd4: b 0x58604c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00585fd8: ld $ra, 0x10($sp)
label_0x585fdc:
    func_00585e20();  // 585e20                                 // 0x00585fdc: jal 0x585e20
    /* nop */                                                   // 0x00585fe0: nop 
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00585fe4: lw $v1, 0x18($s0)
    v0 = 0xfffd << 16;                                          // 0x00585fe8: lui $v0, 0xfffd
    v0 = 0xfffdffff;  // v0 | 0xffff                            // 0x00585fec: ori $v0, $v0, 0xffff
    v0 = v1 & v0;                                               // 0x00585ff0: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x00585ff4: sw $v0, 0x18($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x00585ff8: lw $v0, 0x1c($s0)
    if (v0 != 0) goto label_0x586044;                           // 0x00585ffc: bnez $v0, 0x586044
    /* nop */                                                   // 0x00586000: nop 
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00586004: lw $v1, 0x18($s0)
    v0 = 2 << 16;                                               // 0x00586008: lui $v0, 2
    v0 = v1 | v0;                                               // 0x0058600c: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x00586010: sw $v0, 0x18($s0)
    a0 = *(uint16_t*)((s0) + 6);                                // 0x00586014: lhu $a0, 6($s0)
    func_00564fa0();  // 564fa0                                 // 0x00586018: jal 0x564fa0
    a1 = 0;                                                     // 0x0058601c: move $a1, $zero
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x00586020: sw $v0, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x00586024: lw $v1, 0x1c($s0)
    if (v1 == 0) goto label_0x586044;                           // 0x00586028: beqz $v1, 0x586044
    /* nop */                                                   // 0x0058602c: nop 
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00586030: lw $v0, 0x18($s0)
    *(uint32_t*)((v1) + 0x23c) = v0;                            // 0x00586034: sw $v0, 0x23c($v1)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x00586038: lbu $v1, 2($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x0058603c: lw $v0, 0x1c($s0)
    *(uint8_t*)((v0) + 0x240) = v1;                             // 0x00586040: sb $v1, 0x240($v0)
label_0x586044:
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x00586044: lw $v0, 0x1c($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00586048: ld $ra, 0x10($sp)
label_0x58604c:
    s0 = *(vec128_t*)(sp);                                      // 0x0058604c: lq $s0, 0($sp)
    return;                                                     // 0x00586050: jr $ra
    sp = sp + 0x20;                                             // 0x00586054: addiu $sp, $sp, 0x20
}