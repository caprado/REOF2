void func_005dd010() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005dd010: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005dd014: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005dd018: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005dd01c: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x005dd020: lw $a1, 0xcb0($a0)
    a1 = a1 | 0x201;                                            // 0x005dd024: ori $a1, $a1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x005dd028: sw $a1, 0xcb0($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x005dd02c: lhu $a1, 0x546($a0)
    a1 = a1 | 4;                                                // 0x005dd030: ori $a1, $a1, 4
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005dd034: sh $a1, 0x546($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005dd038: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5dd070;                          // 0x005dd03c: beq $a1, $v1, 0x5dd070
    s0 = a0;                                                    // 0x005dd040: move $s0, $a0
    if (a1 == 0) goto label_0x5dd054;                           // 0x005dd044: beqz $a1, 0x5dd054
    /* nop */                                                   // 0x005dd048: nop 
    goto label_0x5dd09c;                                        // 0x005dd04c: b 0x5dd09c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dd050: ld $ra, 0x10($sp)
label_0x5dd054:
    v0 = a1 + 1;                                                // 0x005dd054: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005dd058: mtc1 $zero, $f12
    a1 = 0x1f;                                                  // 0x005dd05c: addiu $a1, $zero, 0x1f
    func_005decc0();  // 5decc0                                 // 0x005dd060: jal 0x5decc0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005dd064: sb $v0, 0xa($s0)
    goto label_0x5dd098;                                        // 0x005dd068: b 0x5dd098
    /* nop */                                                   // 0x005dd06c: nop 
label_0x5dd070:
    v0 = 0x3f80 << 16;                                          // 0x005dd070: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005dd074: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005dd078: jal 0x55eb00
    /* nop */                                                   // 0x005dd07c: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005dd080: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005dd084: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5dd098;                           // 0x005dd088: blez $v1, 0x5dd098
    a0 = s0;                                                    // 0x005dd08c: move $a0, $s0
    func_005de5b0();  // 5de5b0                                 // 0x005dd090: jal 0x5de5b0
    /* nop */                                                   // 0x005dd094: nop 
label_0x5dd098:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005dd098: ld $ra, 0x10($sp)
label_0x5dd09c:
    s0 = *(vec128_t*)(sp);                                      // 0x005dd09c: lq $s0, 0($sp)
    return;                                                     // 0x005dd0a0: jr $ra
    sp = sp + 0x20;                                             // 0x005dd0a4: addiu $sp, $sp, 0x20
}