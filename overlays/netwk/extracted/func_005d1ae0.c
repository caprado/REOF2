void func_005d1ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d1ae0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005d1ae4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d1ae8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d1aec: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005d1af0: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0xf);                                // 0x005d1af4: lb $a0, 0xf($a0)
    if (a0 == v1) goto label_0x5d1b64;                          // 0x005d1af8: beq $a0, $v1, 0x5d1b64
    /* nop */                                                   // 0x005d1afc: nop 
    if (a0 == 0) goto label_0x5d1b10;                           // 0x005d1b00: beqz $a0, 0x5d1b10
    /* nop */                                                   // 0x005d1b04: nop 
    goto label_0x5d1b70;                                        // 0x005d1b08: b 0x5d1b70
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d1b0c: ld $ra, 0x10($sp)
label_0x5d1b10:
    v0 = *(int16_t*)((s0) + 0x532);                             // 0x005d1b10: lh $v0, 0x532($s0)
    at = 0x63 << 16;                                            // 0x005d1b14: lui $at, 0x63
    v0 = v0 + 1;                                                // 0x005d1b18: addiu $v0, $v0, 1
    func_0054de20();  // 54de20                                 // 0x005d1b1c: jal 0x54de20
    g_0062d87c = v0;  // Global at 0x0062d87c                   // 0x005d1b20: sb $v0, -0x2784($at)
    v0 = 5;                                                     // 0x005d1b24: addiu $v0, $zero, 5
    a0 = 1;                                                     // 0x005d1b28: addiu $a0, $zero, 1
    func_00544be0();  // 544be0                                 // 0x005d1b2c: jal 0x544be0
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005d1b30: sb $v0, 0x42b($s0)
    a1 = 0x5d << 16;                                            // 0x005d1b34: lui $a1, 0x5d
    a0 = v0 & 0xffff;                                           // 0x005d1b38: andi $a0, $v0, 0xffff
    func_0055a080();  // 55a080                                 // 0x005d1b3c: jal 0x55a080
    a1 = 0x005d1b80;  // a1 + 0x1b80                            // 0x005d1b40: addiu $a1, $a1, 0x1b80
    a0 = *(int8_t*)((s0) + 0xf);                                // 0x005d1b44: lb $a0, 0xf($s0)
    v1 = 0x708;                                                 // 0x005d1b48: addiu $v1, $zero, 0x708
    a0 = a0 + 1;                                                // 0x005d1b4c: addiu $a0, $a0, 1
    *(uint8_t*)((s0) + 0xf) = a0;                               // 0x005d1b50: sb $a0, 0xf($s0)
    *(uint8_t*)((s0) + 0x4af) = 0;                              // 0x005d1b54: sb $zero, 0x4af($s0)
    *(uint32_t*)((s0) + 0x998) = v1;                            // 0x005d1b58: sw $v1, 0x998($s0)
    goto label_0x5d1b6c;                                        // 0x005d1b5c: b 0x5d1b6c
    *(uint8_t*)((s0) + 0x1045) = 0;                             // 0x005d1b60: sb $zero, 0x1045($s0)
label_0x5d1b64:
    func_0054de40();  // 54de40                                 // 0x005d1b64: jal 0x54de40
    /* nop */                                                   // 0x005d1b68: nop 
label_0x5d1b6c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d1b6c: ld $ra, 0x10($sp)
label_0x5d1b70:
    s0 = *(vec128_t*)(sp);                                      // 0x005d1b70: lq $s0, 0($sp)
    return;                                                     // 0x005d1b74: jr $ra
    sp = sp + 0x20;                                             // 0x005d1b78: addiu $sp, $sp, 0x20
}