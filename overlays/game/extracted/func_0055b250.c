void func_0055b250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055b250: addiu $sp, $sp, -0x20
    v1 = 0x17;                                                  // 0x0055b254: addiu $v1, $zero, 0x17
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055b258: sd $ra, 0x10($sp)
    v0 = 1;                                                     // 0x0055b25c: addiu $v0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0055b260: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0055b264: sh $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0055b268: move $s0, $a0
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x0055b26c: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x0055b270: sb $zero, 0xc54($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0055b274: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x0055b278: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x0055b27c: sw $v1, 0xcb0($a0)
    func_006159e0();  // 6159e0                                 // 0x0055b280: jal 0x6159e0
    *(uint8_t*)((a0) + 0xbbd) = v0;                             // 0x0055b284: sb $v0, 0xbbd($a0)
    if (v0 == 0) goto label_0x55b2b4;                           // 0x0055b288: beqz $v0, 0x55b2b4
    /* nop */                                                   // 0x0055b28c: nop 
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x0055b290: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x55b2b4;                           // 0x0055b294: beqz $v0, 0x55b2b4
    v1 = 2;                                                     // 0x0055b298: addiu $v1, $zero, 2
    v0 = 0xff;                                                  // 0x0055b29c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x0055b2a0: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0055b2a4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0055b2a8: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0055b2ac: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0x32) = v0;                              // 0x0055b2b0: sb $v0, 0x32($s0)
label_0x55b2b4:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0055b2b4: lbu $v1, 8($s0)
    v0 = 0x71 << 16;                                            // 0x0055b2b8: lui $v0, 0x71
    v0 = 0x00717900;  // v0 + 0x7900                            // 0x0055b2bc: addiu $v0, $v0, 0x7900
    v1 = v1 << 2;                                               // 0x0055b2c0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0055b2c4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0055b2c8: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0055b2cc: jalr $v0
    a0 = s0;                                                    // 0x0055b2d0: move $a0, $s0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x0055b2d4: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x0055b2d8: jal 0x57b350
    a0 = s0;                                                    // 0x0055b2dc: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055b2e0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055b2e4: lq $s0, 0($sp)
    return;                                                     // 0x0055b2e8: jr $ra
    sp = sp + 0x20;                                             // 0x0055b2ec: addiu $sp, $sp, 0x20
}