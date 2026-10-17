void func_00657550() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00657550: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00657554: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00657558: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0065755c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00657560: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x657598;                          // 0x00657564: beq $a1, $v1, 0x657598
    s0 = a0;                                                    // 0x00657568: move $s0, $a0
    if (a1 == 0) goto label_0x65757c;                           // 0x0065756c: beqz $a1, 0x65757c
    /* nop */                                                   // 0x00657570: nop 
    goto label_0x6575c8;                                        // 0x00657574: b 0x6575c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00657578: ld $ra, 0x10($sp)
label_0x65757c:
    v0 = a1 + 1;                                                // 0x0065757c: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00657580: mtc1 $zero, $f12
    a1 = 0xe;                                                   // 0x00657584: addiu $a1, $zero, 0xe
    func_00659ea0();  // 659ea0                                 // 0x00657588: jal 0x659ea0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0065758c: sb $v0, 0xa($s0)
    goto label_0x6575c4;                                        // 0x00657590: b 0x6575c4
    /* nop */                                                   // 0x00657594: nop 
label_0x657598:
    v0 = 0x3f80 << 16;                                          // 0x00657598: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0065759c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006575a0: jal 0x55eb00
    /* nop */                                                   // 0x006575a4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006575a8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006575ac: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6575c4;                           // 0x006575b0: blez $v1, 0x6575c4
    a0 = s0;                                                    // 0x006575b4: move $a0, $s0
    a1 = 4;                                                     // 0x006575b8: addiu $a1, $zero, 4
    func_006590a0();  // 6590a0                                 // 0x006575bc: jal 0x6590a0
    a2 = 0;                                                     // 0x006575c0: move $a2, $zero
label_0x6575c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006575c4: ld $ra, 0x10($sp)
label_0x6575c8:
    s0 = *(vec128_t*)(sp);                                      // 0x006575c8: lq $s0, 0($sp)
    return;                                                     // 0x006575cc: jr $ra
    sp = sp + 0x20;                                             // 0x006575d0: addiu $sp, $sp, 0x20
}