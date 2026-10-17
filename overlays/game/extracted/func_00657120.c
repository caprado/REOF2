void func_00657120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00657120: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00657124: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00657128: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065712c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00657130: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x657168;                          // 0x00657134: beq $a1, $v1, 0x657168
    s0 = a0;                                                    // 0x00657138: move $s0, $a0
    if (a1 == 0) goto label_0x65714c;                           // 0x0065713c: beqz $a1, 0x65714c
    /* nop */                                                   // 0x00657140: nop 
    goto label_0x657198;                                        // 0x00657144: b 0x657198
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00657148: ld $ra, 0x10($sp)
label_0x65714c:
    v0 = a1 + 1;                                                // 0x0065714c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00657150: mtc1 $zero, $f12
    a1 = 0xe;                                                   // 0x00657154: addiu $a1, $zero, 0xe
    func_00659ea0();  // 659ea0                                 // 0x00657158: jal 0x659ea0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0065715c: sb $v0, 0xa($s0)
    goto label_0x657194;                                        // 0x00657160: b 0x657194
    /* nop */                                                   // 0x00657164: nop 
label_0x657168:
    v0 = 0x3f80 << 16;                                          // 0x00657168: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0065716c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00657170: jal 0x55eb00
    /* nop */                                                   // 0x00657174: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00657178: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0065717c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x657194;                           // 0x00657180: blez $v1, 0x657194
    a0 = s0;                                                    // 0x00657184: move $a0, $s0
    a1 = 4;                                                     // 0x00657188: addiu $a1, $zero, 4
    func_006590a0();  // 6590a0                                 // 0x0065718c: jal 0x6590a0
    a2 = 0;                                                     // 0x00657190: move $a2, $zero
label_0x657194:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00657194: ld $ra, 0x10($sp)
label_0x657198:
    s0 = *(vec128_t*)(sp);                                      // 0x00657198: lq $s0, 0($sp)
    return;                                                     // 0x0065719c: jr $ra
    sp = sp + 0x20;                                             // 0x006571a0: addiu $sp, $sp, 0x20
}