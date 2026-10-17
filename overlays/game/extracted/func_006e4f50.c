void func_006e4f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e4f50: addiu $sp, $sp, -0x30
    v1 = 1;                                                     // 0x006e4f54: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e4f58: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e4f5c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e4f60: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e4f64: move $s1, $a0
    a1 = *(int8_t*)((a0) + 4);                                  // 0x006e4f68: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x6e500c;                          // 0x006e4f6c: beq $a1, $v1, 0x6e500c
    s0 = s1 + 0x60;                                             // 0x006e4f70: addiu $s0, $s1, 0x60
    if (a1 == 0) goto label_0x6e4f84;                           // 0x006e4f74: beqz $a1, 0x6e4f84
    a0 = v1;                                                    // 0x006e4f78: move $a0, $v1
    goto label_0x6e5018;                                        // 0x006e4f7c: b 0x6e5018
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e4f80: ld $ra, 0x20($sp)
label_0x6e4f84:
    func_001ae5c0();  // 1ae5c0                                 // 0x006e4f84: jal 0x1ae5c0
    /* nop */                                                   // 0x006e4f88: nop 
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x006e4f8c: lw $v1, 0x10($s0)
    a0 = v0 & 0xffff;                                           // 0x006e4f90: andi $a0, $v0, 0xffff
    a1 = 1;                                                     // 0x006e4f94: addiu $a1, $zero, 1
    lo = (unsigned)a0 / (unsigned)v1; hi = (unsigned)a0 % (unsigned)v1;  // 0x006e4f98: divu $zero, $a0, $v1
    /* nop */                                                   // 0x006e4f9c: nop 
    /* nop */                                                   // 0x006e4fa0: nop 
    v1 = hi;                                                    // 0x006e4fa4: mfhi $v1
    v1 = (int64_t)v1 << 0x30;                                   // 0x006e4fa8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006e4fac: dsra32 $v1, $v1, 0x10
    if (v1 != a1) goto label_0x6e4ffc;                          // 0x006e4fb0: bne $v1, $a1, 0x6e4ffc
    /* nop */                                                   // 0x006e4fb4: nop 
    v0 = *(int8_t*)((s1) + 4);                                  // 0x006e4fb8: lb $v0, 4($s1)
    v0 = v0 + 1;                                                // 0x006e4fbc: addiu $v0, $v0, 1
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x006e4fc0: sb $v0, 4($s1)
    a0 = *(int32_t*)(s0);                                       // 0x006e4fc4: lw $a0, 0($s0)
    func_00543620();  // 543620                                 // 0x006e4fc8: jal 0x543620
    a2 = *(uint8_t*)((s1) + 0x100);                             // 0x006e4fcc: lbu $a2, 0x100($s1)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e4fd0: lw $a0, 4($s0)
    v0 = 0x75 << 16;                                            // 0x006e4fd4: lui $v0, 0x75
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006e4fd8: lw $a1, 8($s0)
    v0 = 0x0074e100;  // v0 + -0x1f00                           // 0x006e4fdc: addiu $v0, $v0, -0x1f00
    v1 = a0 << 1;                                               // 0x006e4fe0: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006e4fe4: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006e4fe8: sll $v1, $v1, 2
    func_001b8170();  // 1b8170                                 // 0x006e4fec: jal 0x1b8170
    a0 = v0 + v1;                                               // 0x006e4ff0: addu $a0, $v0, $v1
    goto label_0x6e5014;                                        // 0x006e4ff4: b 0x6e5014
    /* nop */                                                   // 0x006e4ff8: nop 
label_0x6e4ffc:
    v1 = *(int8_t*)((s1) + 4);                                  // 0x006e4ffc: lb $v1, 4($s1)
    v1 = v1 + 1;                                                // 0x006e5000: addiu $v1, $v1, 1
    goto label_0x6e5014;                                        // 0x006e5004: b 0x6e5014
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x006e5008: sb $v1, 4($s1)
label_0x6e500c:
    func_0058e1a0();  // 58e1a0                                 // 0x006e500c: jal 0x58e1a0
    /* nop */                                                   // 0x006e5010: nop 
label_0x6e5014:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e5014: ld $ra, 0x20($sp)
label_0x6e5018:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e5018: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e501c: lq $s0, 0($sp)
    return;                                                     // 0x006e5020: jr $ra
    sp = sp + 0x30;                                             // 0x006e5024: addiu $sp, $sp, 0x30
}