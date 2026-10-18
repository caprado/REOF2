/** @category game/entity @status complete @author caprado */
void func_00622a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00622a10: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00622a14: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0xf90);                             // 0x00622a18: lw $v0, 0xf90($a0)
    v0 = v0 & 1;                                                // 0x00622a1c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x622a64;                           // 0x00622a20: beqz $v0, 0x622a64
    v0 = 0;                                                     // 0x00622a24: move $v0, $zero
    v0 = 1;                                                     // 0x00622a28: addiu $v0, $zero, 1
    v1 = a1 & 0xff;                                             // 0x00622a2c: andi $v1, $a1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00622a30: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x00622a34: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x00622a38: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00622a3c: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00622a40: sll $v1, $v1, 3
    v0 = 0x0071eb36;  // v0 + -0x14ca                           // 0x00622a44: addiu $v0, $v0, -0x14ca
    v0 = v0 + v1;                                               // 0x00622a48: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00622a4c: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00622a50: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00622a54: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00622a58: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00622a5c: sb $zero, 0xb($a0)
    v0 = 1;                                                     // 0x00622a60: addiu $v0, $zero, 1
label_0x622a64:
    ra = *(int64_t*)(sp);                                       // 0x00622a64: ld $ra, 0($sp)
    return;                                                     // 0x00622a68: jr $ra
    sp = sp + 0x10;                                             // 0x00622a6c: addiu $sp, $sp, 0x10
}