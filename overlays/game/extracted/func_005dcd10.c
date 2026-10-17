void func_005dcd10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dcd10: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005dcd14: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dcd18: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dcd1c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dcd20: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5dcd58;                          // 0x005dcd24: beq $a1, $v1, 0x5dcd58
    s0 = a0;                                                    // 0x005dcd28: move $s0, $a0
    if (a1 == 0) goto label_0x5dcd3c;                           // 0x005dcd2c: beqz $a1, 0x5dcd3c
    /* nop */                                                   // 0x005dcd30: nop 
    goto label_0x5dcd84;                                        // 0x005dcd34: b 0x5dcd84
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dcd38: ld $ra, 0x10($sp)
label_0x5dcd3c:
    v0 = a1 + 1;                                                // 0x005dcd3c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dcd40: mtc1 $zero, $f12
    a1 = 0x1c;                                                  // 0x005dcd44: addiu $a1, $zero, 0x1c
    func_005decc0();  // 5decc0                                 // 0x005dcd48: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dcd4c: sb $v0, 0xa($s0)
    goto label_0x5dcd80;                                        // 0x005dcd50: b 0x5dcd80
    /* nop */                                                   // 0x005dcd54: nop 
label_0x5dcd58:
    v0 = 0x3f80 << 16;                                          // 0x005dcd58: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dcd5c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dcd60: jal 0x55eb00
    /* nop */                                                   // 0x005dcd64: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dcd68: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dcd6c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dcd80;                           // 0x005dcd70: blez $v1, 0x5dcd80
    a0 = s0;                                                    // 0x005dcd74: move $a0, $s0
    func_005de5b0();  // 5de5b0                                 // 0x005dcd78: jal 0x5de5b0
    /* nop */                                                   // 0x005dcd7c: nop 
label_0x5dcd80:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dcd80: ld $ra, 0x10($sp)
label_0x5dcd84:
    s0 = *(vec128_t*)(sp);                                      // 0x005dcd84: lq $s0, 0($sp)
    return;                                                     // 0x005dcd88: jr $ra
    sp = sp + 0x20;                                             // 0x005dcd8c: addiu $sp, $sp, 0x20
}