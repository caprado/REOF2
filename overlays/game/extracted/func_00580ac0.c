void func_00580ac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00580ac0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00580ac4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00580ac8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00580acc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00580ad0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x580b24;                          // 0x00580ad4: beq $a1, $v1, 0x580b24
    s0 = a0;                                                    // 0x00580ad8: move $s0, $a0
    if (a1 == 0) goto label_0x580aec;                           // 0x00580adc: beqz $a1, 0x580aec
    /* nop */                                                   // 0x00580ae0: nop 
    goto label_0x580b54;                                        // 0x00580ae4: b 0x580b54
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00580ae8: ld $ra, 0x10($sp)
label_0x580aec:
    v0 = a1 + 1;                                                // 0x00580aec: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00580af0: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00580af4: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00580af8: lbu $v0, 0x115($s0)
    a1 = 0x10;                                                  // 0x00580afc: addiu $a1, $zero, 0x10
    v0 = v0 & 0xfe;                                             // 0x00580b00: andi $v0, $v0, 0xfe
    func_00582bf0();  // 582bf0                                 // 0x00580b04: jal 0x582bf0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00580b08: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x00580b0c: move $a0, $s0
    a1 = 0x6a;                                                  // 0x00580b10: addiu $a1, $zero, 0x6a
    func_005abda0();  // 5abda0                                 // 0x00580b14: jal 0x5abda0
    a2 = 1;                                                     // 0x00580b18: addiu $a2, $zero, 1
    goto label_0x580b50;                                        // 0x00580b1c: b 0x580b50
    /* nop */                                                   // 0x00580b20: nop 
label_0x580b24:
    v0 = 0x3f80 << 16;                                          // 0x00580b24: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00580b28: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00580b2c: jal 0x55eb00
    /* nop */                                                   // 0x00580b30: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00580b34: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00580b38: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x580b50;                           // 0x00580b3c: blez $v1, 0x580b50
    a0 = s0;                                                    // 0x00580b40: move $a0, $s0
    a1 = 1;                                                     // 0x00580b44: addiu $a1, $zero, 1
    func_00582310();  // 582310                                 // 0x00580b48: jal 0x582310
    a2 = 3;                                                     // 0x00580b4c: addiu $a2, $zero, 3
label_0x580b50:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00580b50: ld $ra, 0x10($sp)
label_0x580b54:
    s0 = *(vec128_t*)(sp);                                      // 0x00580b54: lq $s0, 0($sp)
    return;                                                     // 0x00580b58: jr $ra
    sp = sp + 0x20;                                             // 0x00580b5c: addiu $sp, $sp, 0x20
}