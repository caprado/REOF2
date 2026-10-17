void func_00597ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00597ae0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00597ae4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00597ae8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00597aec: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00597af0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00597af4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00597af8: move $s1, $a1
    goto label_0x597b80;                                        // 0x00597afc: b 0x597b80
    s0 = 0;                                                     // 0x00597b00: move $s0, $zero
label_0x597b04:
    v0 = s0 << 3;                                               // 0x00597b04: sll $v0, $s0, 3
    a1 = sp + 0x4c;                                             // 0x00597b08: addiu $a1, $sp, 0x4c
    v0 = s2 + v0;                                               // 0x00597b0c: addu $v0, $s2, $v0
    a2 = sp + 0x48;                                             // 0x00597b10: addiu $a2, $sp, 0x48
    a0 = *(int64_t*)(v0);                                       // 0x00597b14: ld $a0, 0($v0)
    func_00599230();  // 599230                                 // 0x00597b18: jal 0x599230
    a3 = sp + 0x44;                                             // 0x00597b1c: addiu $a3, $sp, 0x44
    a1 = -1;                                                    // 0x00597b20: addiu $a1, $zero, -1
    if (v0 == a1) goto label_0x597b7c;                          // 0x00597b24: beq $v0, $a1, 0x597b7c
    a0 = v0;                                                    // 0x00597b28: move $a0, $v0
    v1 = *(int32_t*)((sp) + 0x4c);                              // 0x00597b2c: lw $v1, 0x4c($sp)
    if (v1 == a1) goto label_0x597b54;                          // 0x00597b30: beq $v1, $a1, 0x597b54
    /* nop */                                                   // 0x00597b34: nop 
    func_00599020();  // 599020                                 // 0x00597b38: jal 0x599020
    /* nop */                                                   // 0x00597b3c: nop 
    v1 = *(int32_t*)((sp) + 0x4c);                              // 0x00597b40: lw $v1, 0x4c($sp)
    func_00597a60();  // 597a60                                 // 0x00597b44: jal 0x597a60
    a0 = v0 + v1;                                               // 0x00597b48: addu $a0, $v0, $v1
    func_005990e0();  // 5990e0                                 // 0x00597b4c: jal 0x5990e0
    /* nop */                                                   // 0x00597b50: nop 
label_0x597b54:
    a0 = *(int32_t*)((sp) + 0x48);                              // 0x00597b54: lw $a0, 0x48($sp)
    v1 = -1;                                                    // 0x00597b58: addiu $v1, $zero, -1
    if (a0 == v1) goto label_0x597b7c;                          // 0x00597b5c: beq $a0, $v1, 0x597b7c
    /* nop */                                                   // 0x00597b60: nop 
    func_005998e0();  // 5998e0                                 // 0x00597b64: jal 0x5998e0
    /* nop */                                                   // 0x00597b68: nop 
    func_00597a60();  // 597a60                                 // 0x00597b6c: jal 0x597a60
    a0 = v0;                                                    // 0x00597b70: move $a0, $v0
    func_0059a1a0();  // 59a1a0                                 // 0x00597b74: jal 0x59a1a0
    /* nop */                                                   // 0x00597b78: nop 
label_0x597b7c:
    s0 = s0 + 1;                                                // 0x00597b7c: addiu $s0, $s0, 1
label_0x597b80:
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x00597b80: slt $v1, $s0, $s1
    if (v1 != 0) goto label_0x597b04;                           // 0x00597b84: bnez $v1, 0x597b04
    /* nop */                                                   // 0x00597b88: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00597b8c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00597b90: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00597b94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00597b98: lq $s0, 0($sp)
    return;                                                     // 0x00597b9c: jr $ra
    sp = sp + 0x50;                                             // 0x00597ba0: addiu $sp, $sp, 0x50
}