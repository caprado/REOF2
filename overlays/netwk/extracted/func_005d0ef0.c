void func_005d0ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d0ef0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d0ef4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d0ef8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d0efc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005d0f00: move $s1, $a0
    func_00549240();  // 549240                                 // 0x005d0f04: jal 0x549240
    s0 = a1;                                                    // 0x005d0f08: move $s0, $a1
    v1 = (int64_t)s0 << 0x38;                                   // 0x005d0f0c: dsll32 $v1, $s0, 0x18
    v0 = 0x0024ab0c;  // gp-0x65e4                              // 0x005d0f10: addiu $v0, $gp, -0x65e4
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d0f14: dsra32 $v1, $v1, 0x18
    v1 = v1 << 2;                                               // 0x005d0f18: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d0f1c: addu $v0, $v0, $v1
    goto label_0x5d0f90;                                        // 0x005d0f20: b 0x5d0f90
    s0 = *(int32_t*)(v0);                                       // 0x005d0f24: lw $s0, 0($v0)
label_0x5d0f28:
    func_00549280();  // 549280                                 // 0x005d0f28: jal 0x549280
    /* nop */                                                   // 0x005d0f2c: nop 
    if (v0 == 0) goto label_0x5d0fac;                           // 0x005d0f30: beqz $v0, 0x5d0fac
    v1 = 1;                                                     // 0x005d0f34: addiu $v1, $zero, 1
    a0 = 0x5f << 16;                                            // 0x005d0f38: lui $a0, 0x5f
    *(uint8_t*)(v0) = v1;                                       // 0x005d0f3c: sb $v1, 0($v0)
    a0 = 0x005ebf80;  // a0 + -0x4080                           // 0x005d0f40: addiu $a0, $a0, -0x4080
    *(uint8_t*)((v0) + 1) = v1;                                 // 0x005d0f44: sb $v1, 1($v0)
    v1 = *(int16_t*)(s0);                                       // 0x005d0f48: lh $v1, 0($s0)
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005d0f4c: sh $v1, 0x22($v0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x005d0f50: lw $v1, 8($s0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005d0f54: sw $v1, 0xc($v0)
    v1 = *(int8_t*)((s0) + 5);                                  // 0x005d0f58: lb $v1, 5($s0)
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x005d0f5c: sb $v1, 3($v0)
    *(uint32_t*)((v0) + 0x10) = s1;                             // 0x005d0f60: sw $s1, 0x10($v0)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x005d0f64: lh $v1, 2($s0)
    v1 = v1 << 2;                                               // 0x005d0f68: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x005d0f6c: addu $v1, $a0, $v1
    v1 = *(int16_t*)(v1);                                       // 0x005d0f70: lh $v1, 0($v1)
    *(uint16_t*)((v0) + 0x26) = v1;                             // 0x005d0f74: sh $v1, 0x26($v0)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x005d0f78: lh $v1, 2($s0)
    v1 = v1 << 2;                                               // 0x005d0f7c: sll $v1, $v1, 2
    s0 = s0 + 0xc;                                              // 0x005d0f80: addiu $s0, $s0, 0xc
    v1 = a0 + v1;                                               // 0x005d0f84: addu $v1, $a0, $v1
    v1 = *(int16_t*)((v1) + 2);                                 // 0x005d0f88: lh $v1, 2($v1)
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x005d0f8c: sh $v1, 0x28($v0)
label_0x5d0f90:
    v0 = *(int16_t*)(s0);                                       // 0x005d0f90: lh $v0, 0($s0)
    if (v0 >= 0) goto label_0x5d0f28;                           // 0x005d0f94: bgez $v0, 0x5d0f28
    a0 = 0x12;                                                  // 0x005d0f98: addiu $a0, $zero, 0x12
    func_005518e0();  // 5518e0                                 // 0x005d0f9c: jal 0x5518e0
    /* nop */                                                   // 0x005d0fa0: nop 
    func_00551b40();  // 551b40                                 // 0x005d0fa4: jal 0x551b40
    /* nop */                                                   // 0x005d0fa8: nop 
label_0x5d0fac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d0fac: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d0fb0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d0fb4: lq $s0, 0($sp)
    return;                                                     // 0x005d0fb8: jr $ra
    sp = sp + 0x30;                                             // 0x005d0fbc: addiu $sp, $sp, 0x30
}