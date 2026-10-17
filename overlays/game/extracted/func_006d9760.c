void func_006d9760() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d9760: addiu $sp, $sp, -0x20
    v0 = 0x48 << 16;                                            // 0x006d9764: lui $v0, 0x48
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d9768: sd $ra, 0x10($sp)
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006d976c: addiu $v0, $v0, -0x42d0
    *(vec128_t*)(sp) = s0;                                      // 0x006d9770: sq $s0, 0($sp)
    a0 = *(int32_t*)(a0);                                       // 0x006d9774: lw $a0, 0($a0)
    v1 = a0 << 4;                                               // 0x006d9778: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x006d977c: addu $v1, $v1, $a0
    v1 = v1 << 8;                                               // 0x006d9780: sll $v1, $v1, 8
    s0 = v0 + v1;                                               // 0x006d9784: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x006d9788: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x6d97a4;                           // 0x006d978c: beqz $v0, 0x6d97a4
    v0 = 0;                                                     // 0x006d9790: move $v0, $zero
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x006d9794: lbu $v0, 0xbb4($s0)
    if (v0 != 0) goto label_0x6d97ac;                           // 0x006d9798: bnez $v0, 0x6d97ac
    /* nop */                                                   // 0x006d979c: nop 
    v0 = 0;                                                     // 0x006d97a0: move $v0, $zero
label_0x6d97a4:
    goto label_0x6d97d8;                                        // 0x006d97a4: b 0x6d97d8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d97a8: ld $ra, 0x10($sp)
label_0x6d97ac:
    *(uint32_t*)((s0) + 0x10c8) = 0;                            // 0x006d97ac: sw $zero, 0x10c8($s0)
    v0 = -1;                                                    // 0x006d97b0: addiu $v0, $zero, -1
    *(uint32_t*)((s0) + 0x10c4) = v0;                           // 0x006d97b4: sw $v0, 0x10c4($s0)
    a0 = s0;                                                    // 0x006d97b8: move $a0, $s0
    func_007ea9e0();  // 7ea9e0                                 // 0x006d97bc: jal 0x7ea9e0
    a1 = 0;                                                     // 0x006d97c0: move $a1, $zero
    a0 = s0;                                                    // 0x006d97c4: move $a0, $s0
    func_007da650();  // 7da650                                 // 0x006d97c8: jal 0x7da650
    a1 = 0;                                                     // 0x006d97cc: move $a1, $zero
    v0 = 0;                                                     // 0x006d97d0: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d97d4: ld $ra, 0x10($sp)
label_0x6d97d8:
    s0 = *(vec128_t*)(sp);                                      // 0x006d97d8: lq $s0, 0($sp)
    return;                                                     // 0x006d97dc: jr $ra
    sp = sp + 0x20;                                             // 0x006d97e0: addiu $sp, $sp, 0x20
}