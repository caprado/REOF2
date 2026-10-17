void func_0054b280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0054b280: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054b284: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054b288: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054b28c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0054b290: move $s1, $a0
    v0 = *(int8_t*)((a1) + 4);                                  // 0x0054b294: lb $v0, 4($a1)
    if (v0 == 0) goto label_0x54b2b4;                           // 0x0054b298: beqz $v0, 0x54b2b4
    s0 = a1;                                                    // 0x0054b29c: move $s0, $a1
    v0 = 3;                                                     // 0x0054b2a0: addiu $v0, $zero, 3
    *(uint8_t*)(s0) = v0;                                       // 0x0054b2a4: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054b2a8: sb $zero, 1($s0)
    goto label_0x54b32c;                                        // 0x0054b2ac: b 0x54b32c
    *(uint8_t*)((s0) + 7) = 0;                                  // 0x0054b2b0: sb $zero, 7($s0)
label_0x54b2b4:
    at = 0x63 << 16;                                            // 0x0054b2b4: lui $at, 0x63
    v0 = g_0062d8b0;  // Global at 0x0062d8b0                   // 0x0054b2b8: lbu $v0, -0x2750($at)
    if (v0 != 0) goto label_0x54b2d4;                           // 0x0054b2bc: bnez $v0, 0x54b2d4
    v0 = 3;                                                     // 0x0054b2c0: addiu $v0, $zero, 3
    *(uint8_t*)(s0) = v0;                                       // 0x0054b2c4: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054b2c8: sb $zero, 1($s0)
    goto label_0x54b32c;                                        // 0x0054b2cc: b 0x54b32c
    *(uint8_t*)((s0) + 7) = 0;                                  // 0x0054b2d0: sb $zero, 7($s0)
label_0x54b2d4:
    func_00549240();  // 549240                                 // 0x0054b2d4: jal 0x549240
    /* nop */                                                   // 0x0054b2d8: nop 
    func_0054c290();  // 54c290                                 // 0x0054b2dc: jal 0x54c290
    a0 = 9;                                                     // 0x0054b2e0: addiu $a0, $zero, 9
    func_005518e0();  // 5518e0                                 // 0x0054b2e4: jal 0x5518e0
    a0 = 0x20;                                                  // 0x0054b2e8: addiu $a0, $zero, 0x20
    a0 = 0xb;                                                   // 0x0054b2ec: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x0054b2f0: move $a1, $zero
    a2 = s0 + 7;                                                // 0x0054b2f4: addiu $a2, $s0, 7
    func_0054f460();  // 54f460                                 // 0x0054b2f8: jal 0x54f460
    a3 = 3;                                                     // 0x0054b2fc: addiu $a3, $zero, 3
    func_00551b40();  // 551b40                                 // 0x0054b300: jal 0x551b40
    /* nop */                                                   // 0x0054b304: nop 
    a1 = 1;                                                     // 0x0054b308: addiu $a1, $zero, 1
    a0 = 2;                                                     // 0x0054b30c: addiu $a0, $zero, 2
    *(uint8_t*)((s1) + 0x454) = a1;                             // 0x0054b310: sb $a1, 0x454($s1)
    func_0054e1d0();  // 54e1d0                                 // 0x0054b314: jal 0x54e1d0
    a2 = 0;                                                     // 0x0054b318: move $a2, $zero
    v0 = 1;                                                     // 0x0054b31c: addiu $v0, $zero, 1
    *(uint8_t*)(s0) = v0;                                       // 0x0054b320: sb $v0, 0($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0054b324: sb $zero, 1($s0)
    *(uint8_t*)((s0) + 7) = 0;                                  // 0x0054b328: sb $zero, 7($s0)
label_0x54b32c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054b32c: ld $ra, 0x20($sp)
    v0 = 0;                                                     // 0x0054b330: move $v0, $zero
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054b334: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054b338: lq $s0, 0($sp)
    return;                                                     // 0x0054b33c: jr $ra
    sp = sp + 0x30;                                             // 0x0054b340: addiu $sp, $sp, 0x30
}