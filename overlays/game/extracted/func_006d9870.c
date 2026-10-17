void func_006d9870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d9870: addiu $sp, $sp, -0x20
    v0 = 0x48 << 16;                                            // 0x006d9874: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d9878: sd $ra, 0x10($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006d987c: addiu $v0, $v0, -0x42d0
    *(vec128_t*)(sp) = s0;                                      // 0x006d9880: sq $s0, 0($sp)
    a0 = *(int32_t*)(a0);                                       // 0x006d9884: lw $a0, 0($a0)
    v1 = a0 << 4;                                               // 0x006d9888: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006d988c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006d9890: sll $v1, $v1, 8
    s0 = v0 + v1;                                               // 0x006d9894: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x006d9898: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x6d98b4;                           // 0x006d989c: beqz $v0, 0x6d98b4
    v0 = 0;                                                     // 0x006d98a0: move $v0, $zero
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x006d98a4: lbu $v0, 0xbb4($s0)
    if (v0 != 0) goto label_0x6d98bc;                           // 0x006d98a8: bnez $v0, 0x6d98bc
    /* nop */                                                   // 0x006d98ac: nop 
    v0 = 0;                                                     // 0x006d98b0: move $v0, $zero
label_0x6d98b4:
    goto label_0x6d98e4;                                        // 0x006d98b4: b 0x6d98e4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d98b8: ld $ra, 0x10($sp)
label_0x6d98bc:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006d98bc: lw $v0, 0xbb8($s0)
    a0 = s0;                                                    // 0x006d98c0: move $a0, $s0
    a1 = 0;                                                     // 0x006d98c4: move $a1, $zero
    v0 = v0 | 0x1f0;                                            // 0x006d98c8: ori $v0, $v0, 0x1f0
    func_005ca1f0();  // 5ca1f0                                 // 0x006d98cc: jal 0x5ca1f0
    *(uint32_t*)((s0) + 0xbb8) = v0;                            // 0x006d98d0: sw $v0, 0xbb8($s0)
    *(uint8_t*)(s0) = 0;                                        // 0x006d98d4: sb $zero, 0($s0)
    v0 = 0;                                                     // 0x006d98d8: move $v0, $zero
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006d98dc: sb $zero, 1($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d98e0: ld $ra, 0x10($sp)
label_0x6d98e4:
    s0 = *(vec128_t*)(sp);                                      // 0x006d98e4: lq $s0, 0($sp)
    return;                                                     // 0x006d98e8: jr $ra
    sp = sp + 0x20;                                             // 0x006d98ec: addiu $sp, $sp, 0x20
}