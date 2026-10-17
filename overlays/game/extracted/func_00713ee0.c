void func_00713ee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00713ee0: addiu $sp, $sp, -0x60
    v0 = 0x48 << 16;                                            // 0x00713ee4: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00713ee8: sd $ra, 0x40($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00713eec: addiu $v0, $v0, -0x42d0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00713ef0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00713ef4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00713ef8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00713efc: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x100);                             // 0x00713f00: lbu $a1, 0x100($a0)
    v1 = a1 << 4;                                               // 0x00713f04: sll $v1, $a1, 4
    v1 = v1 + a1;                                               // 0x00713f08: addu $v1, $v1, $a1
    v1 = v1 << 8;                                               // 0x00713f0c: sll $v1, $v1, 8
    v0 = v0 + v1;                                               // 0x00713f10: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + 0xbb4);                             // 0x00713f14: lbu $v0, 0xbb4($v0)
    if (v0 == 0) goto label_0x713f30;                           // 0x00713f18: beqz $v0, 0x713f30
    s3 = a0;                                                    // 0x00713f1c: move $s3, $a0
    func_0058e1a0();  // 58e1a0                                 // 0x00713f20: jal 0x58e1a0
    /* nop */                                                   // 0x00713f24: nop 
    goto label_0x713fb4;                                        // 0x00713f28: b 0x713fb4
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00713f2c: ld $ra, 0x40($sp)
label_0x713f30:
    a0 = sp + 0x5c;                                             // 0x00713f30: addiu $a0, $sp, 0x5c
    func_00713fd0();  // 713fd0                                 // 0x00713f34: jal 0x713fd0
    a1 = sp + 0x58;                                             // 0x00713f38: addiu $a1, $sp, 0x58
    at = 0x49 << 16;                                            // 0x00713f3c: lui $at, 0x49
    s1 = v0 & 0xff;                                             // 0x00713f40: andi $s1, $v0, 0xff
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00713f44: lbu $v1, 0x12bd($at)
    v0 = 0x49 << 16;                                            // 0x00713f48: lui $v0, 0x49
    v0 = 0x0049010c;  // v0 + 0x10c                             // 0x00713f4c: addiu $v0, $v0, 0x10c
    v0 = v0 + v1;                                               // 0x00713f50: addu $v0, $v0, $v1
    s0 = *(uint8_t*)(v0);                                       // 0x00713f54: lbu $s0, 0($v0)
    goto label_0x713f7c;                                        // 0x00713f58: b 0x713f7c
    s2 = 0;                                                     // 0x00713f5c: move $s2, $zero
label_0x713f60:
    v0 = *(int32_t*)((s3) + 0x64);                              // 0x00713f60: lw $v0, 0x64($s3)
    a1 = 1;                                                     // 0x00713f64: addiu $a1, $zero, 1
    a2 = *(uint8_t*)((s3) + 0x100);                             // 0x00713f68: lbu $a2, 0x100($s3)
    func_00543620();  // 543620                                 // 0x00713f6c: jal 0x543620
    a0 = v0 + v1;                                               // 0x00713f70: addu $a0, $v0, $v1
    v0 = s2 + 1;                                                // 0x00713f74: addiu $v0, $s2, 1
    s2 = v0 & 0xffff;                                           // 0x00713f78: andi $s2, $v0, 0xffff
label_0x713f7c:
    v1 = s2 & 0xffff;                                           // 0x00713f7c: andi $v1, $s2, 0xffff
    v0 = ((unsigned)v1 < (unsigned)s0) ? 1 : 0;                 // 0x00713f80: sltu $v0, $v1, $s0
    if (v0 != 0) goto label_0x713f60;                           // 0x00713f84: bnez $v0, 0x713f60
    /* nop */                                                   // 0x00713f88: nop 
    if (s1 != 0) goto label_0x713fa8;                           // 0x00713f8c: bnez $s1, 0x713fa8
    a0 = s3;                                                    // 0x00713f90: move $a0, $s3
    a0 = *(int32_t*)((s3) + 0x60);                              // 0x00713f94: lw $a0, 0x60($s3)
    a2 = *(uint8_t*)((s3) + 0x100);                             // 0x00713f98: lbu $a2, 0x100($s3)
    func_00543620();  // 543620                                 // 0x00713f9c: jal 0x543620
    a1 = 1;                                                     // 0x00713fa0: addiu $a1, $zero, 1
    a0 = s3;                                                    // 0x00713fa4: move $a0, $s3
label_0x713fa8:
    func_0058e1a0();  // 58e1a0                                 // 0x00713fa8: jal 0x58e1a0
    /* nop */                                                   // 0x00713fac: nop 
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00713fb0: ld $ra, 0x40($sp)
label_0x713fb4:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00713fb4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00713fb8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00713fbc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00713fc0: lq $s0, 0($sp)
    return;                                                     // 0x00713fc4: jr $ra
    sp = sp + 0x60;                                             // 0x00713fc8: addiu $sp, $sp, 0x60
}