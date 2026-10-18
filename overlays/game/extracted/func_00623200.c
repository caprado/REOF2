/** @category game/entity @status complete @author caprado */
void func_00623200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00623200: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00623204: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0xf88);                             // 0x00623208: lw $v1, 0xf88($a0)
    v0 = v1 & 8;                                                // 0x0062320c: andi $v0, $v1, 8
    if (v0 == 0) goto label_0x623258;                           // 0x00623210: beqz $v0, 0x623258
    v0 = v1 & 4;                                                // 0x00623214: andi $v0, $v1, 4
    v0 = 1;                                                     // 0x00623218: addiu $v0, $zero, 1
    v1 = a1 & 0xff;                                             // 0x0062321c: andi $v1, $a1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00623220: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x00623224: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x00623228: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x0062322c: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00623230: sll $v1, $v1, 3
    v0 = 0x0071eb32;  // v0 + -0x14ce                           // 0x00623234: addiu $v0, $v0, -0x14ce
    v0 = v0 + v1;                                               // 0x00623238: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x0062323c: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00623240: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00623244: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00623248: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0062324c: sb $zero, 0xb($a0)
    goto label_0x6232a4;                                        // 0x00623250: b 0x6232a4
    v0 = 1;                                                     // 0x00623254: addiu $v0, $zero, 1
label_0x623258:
    if (v0 == 0) goto label_0x6232a0;                           // 0x00623258: beqz $v0, 0x6232a0
    /* nop */                                                   // 0x0062325c: nop 
    v0 = 1;                                                     // 0x00623260: addiu $v0, $zero, 1
    v1 = a1 & 0xff;                                             // 0x00623264: andi $v1, $a1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00623268: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x0062326c: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x00623270: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00623274: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00623278: sll $v1, $v1, 3
    v0 = 0x0071eb34;  // v0 + -0x14cc                           // 0x0062327c: addiu $v0, $v0, -0x14cc
    v0 = v0 + v1;                                               // 0x00623280: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00623284: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00623288: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x0062328c: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00623290: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00623294: sb $zero, 0xb($a0)
    goto label_0x6232a4;                                        // 0x00623298: b 0x6232a4
    v0 = 1;                                                     // 0x0062329c: addiu $v0, $zero, 1
label_0x6232a0:
    v0 = 0;                                                     // 0x006232a0: move $v0, $zero
label_0x6232a4:
    ra = *(int64_t*)(sp);                                       // 0x006232a4: ld $ra, 0($sp)
    return;                                                     // 0x006232a8: jr $ra
    sp = sp + 0x10;                                             // 0x006232ac: addiu $sp, $sp, 0x10
}