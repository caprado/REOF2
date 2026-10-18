/** @category game/entity @status complete @author caprado */
void func_00622a70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00622a70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00622a74: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x00622a78: lw $v0, 0xbb8($a0)
    v0 = v0 & 0x28;                                             // 0x00622a7c: andi $v0, $v0, 0x28
    if (v0 == 0) goto label_0x622a90;                           // 0x00622a80: beqz $v0, 0x622a90
    v0 = 0;                                                     // 0x00622a84: move $v0, $zero
    goto label_0x622af0;                                        // 0x00622a88: b 0x622af0
    ra = *(int64_t*)(sp);                                       // 0x00622a8c: ld $ra, 0($sp)
label_0x622a90:
    v1 = *(int32_t*)((a0) + 0xf90);                             // 0x00622a90: lw $v1, 0xf90($a0)
    v0 = v1 & 0x10;                                             // 0x00622a94: andi $v0, $v1, 0x10
    if (v0 == 0) goto label_0x622aec;                           // 0x00622a98: beqz $v0, 0x622aec
    v0 = 0;                                                     // 0x00622a9c: move $v0, $zero
    v0 = v1 & 1;                                                // 0x00622aa0: andi $v0, $v1, 1
    if (v0 == 0) goto label_0x622ae8;                           // 0x00622aa4: beqz $v0, 0x622ae8
    v0 = 1;                                                     // 0x00622aa8: addiu $v0, $zero, 1
    v1 = a1 & 0xff;                                             // 0x00622aac: andi $v1, $a1, 0xff
    *(uint8_t*)((a0) + 8) = v0;                                 // 0x00622ab0: sb $v0, 8($a0)
    v0 = v1 << 1;                                               // 0x00622ab4: sll $v0, $v1, 1
    v1 = v0 + v1;                                               // 0x00622ab8: addu $v1, $v0, $v1
    v0 = 0x72 << 16;                                            // 0x00622abc: lui $v0, 0x72
    v1 = v1 << 3;                                               // 0x00622ac0: sll $v1, $v1, 3
    v0 = 0x0071eb3c;  // v0 + -0x14c4                           // 0x00622ac4: addiu $v0, $v0, -0x14c4
    v0 = v0 + v1;                                               // 0x00622ac8: addu $v0, $v0, $v1
    v0 = *(uint16_t*)(v0);                                      // 0x00622acc: lhu $v0, 0($v0)
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00622ad0: sb $v0, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00622ad4: sb $zero, 0xa($a0)
    func_0063b140();  // 63b140                                 // 0x00622ad8: jal 0x63b140
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00622adc: sb $zero, 0xb($a0)
    goto label_0x622aec;                                        // 0x00622ae0: b 0x622aec
    v0 = 1;                                                     // 0x00622ae4: addiu $v0, $zero, 1
label_0x622ae8:
    v0 = 0;                                                     // 0x00622ae8: move $v0, $zero
label_0x622aec:
    ra = *(int64_t*)(sp);                                       // 0x00622aec: ld $ra, 0($sp)
label_0x622af0:
    return;                                                     // 0x00622af0: jr $ra
    sp = sp + 0x10;                                             // 0x00622af4: addiu $sp, $sp, 0x10
}