void func_005b1f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b1f90: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b1f94: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b1f98: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b1f9c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x005b1fa0: lbu $v1, 3($a0)
    s0 = a1;                                                    // 0x005b1fa4: move $s0, $a1
    a1 = 1;                                                     // 0x005b1fa8: addiu $a1, $zero, 1
    if (v1 != a1) goto label_0x5b1fd4;                          // 0x005b1fac: bne $v1, $a1, 0x5b1fd4
    s1 = a0;                                                    // 0x005b1fb0: move $s1, $a0
    a0 = *(uint16_t*)((s1) + 0xbd2);                            // 0x005b1fb4: lhu $a0, 0xbd2($s1)
    at = 0x36 << 16;                                            // 0x005b1fb8: lui $at, 0x36
    v1 = g_003586d8;  // Global at 0x003586d8                   // 0x005b1fbc: lw $v1, -0x7928($at)
    a0 = a0 << 4;                                               // 0x005b1fc0: sll $a0, $a0, 4
    v1 = a0 + v1;                                               // 0x005b1fc4: addu $v1, $a0, $v1
    v1 = *(uint8_t*)((v1) + 5);                                 // 0x005b1fc8: lbu $v1, 5($v1)
    if (v1 == a1) goto label_0x5b201c;                          // 0x005b1fcc: beq $v1, $a1, 0x5b201c
    /* nop */                                                   // 0x005b1fd0: nop 
label_0x5b1fd4:
    a0 = 0;                                                     // 0x005b1fd4: move $a0, $zero
    a1 = 0;                                                     // 0x005b1fd8: move $a1, $zero
    func_006266c0();  // 6266c0                                 // 0x005b1fdc: jal 0x6266c0
    a2 = 1;                                                     // 0x005b1fe0: addiu $a2, $zero, 1
    if (v0 == 0) goto label_0x5b201c;                           // 0x005b1fe4: beqz $v0, 0x5b201c
    v1 = 1;                                                     // 0x005b1fe8: addiu $v1, $zero, 1
    a1 = 0x5c << 16;                                            // 0x005b1fec: lui $a1, 0x5c
    *(uint8_t*)(v0) = v1;                                       // 0x005b1ff0: sb $v1, 0($v0)
    a0 = 0x34 << 16;                                            // 0x005b1ff4: lui $a0, 0x34
    a1 = 0x005bdff0;  // a1 + -0x2010                           // 0x005b1ff8: addiu $a1, $a1, -0x2010
    *(uint8_t*)((v0) + 1) = 0;                                  // 0x005b1ffc: sb $zero, 1($v0)
    a0 = 0x00345030;  // a0 + 0x5030                            // 0x005b2000: addiu $a0, $a0, 0x5030
    *(uint32_t*)((v0) + 0x14) = a1;                             // 0x005b2004: sw $a1, 0x14($v0)
    v1 = 0x32;                                                  // 0x005b2008: addiu $v1, $zero, 0x32
    *(uint32_t*)((v0) + 0x18) = a0;                             // 0x005b200c: sw $a0, 0x18($v0)
    *(uint8_t*)((v0) + 3) = v1;                                 // 0x005b2010: sb $v1, 3($v0)
    *(uint8_t*)((v0) + 4) = s0;                                 // 0x005b2014: sb $s0, 4($v0)
    *(uint32_t*)((v0) + 0x24) = s1;                             // 0x005b2018: sw $s1, 0x24($v0)
label_0x5b201c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b201c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b2020: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b2024: lq $s0, 0($sp)
    return;                                                     // 0x005b2028: jr $ra
    sp = sp + 0x30;                                             // 0x005b202c: addiu $sp, $sp, 0x30
}