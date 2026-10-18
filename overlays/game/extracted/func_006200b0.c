/** @category game/entity @status complete @author caprado */
void func_006200b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006200b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006200b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006200b8: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0xbbc);                             // 0x006200bc: lw $v1, 0xbbc($a0)
    v1 = v1 & 4;                                                // 0x006200c0: andi $v1, $v1, 4
    if (v1 != 0) goto label_0x6200f4;                           // 0x006200c4: bnez $v1, 0x6200f4
    s0 = a0;                                                    // 0x006200c8: move $s0, $a0
    func_00631ce0();  // 631ce0                                 // 0x006200cc: jal 0x631ce0
    /* nop */                                                   // 0x006200d0: nop 
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006200d4: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x006200d8: lui $v0, 0x72
    v0 = 0x0071ed30;  // v0 + -0x12d0                           // 0x006200dc: addiu $v0, $v0, -0x12d0
    v1 = v1 << 2;                                               // 0x006200e0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006200e4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006200e8: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006200ec: jalr $v0
    a0 = s0;                                                    // 0x006200f0: move $a0, $s0
label_0x6200f4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006200f4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006200f8: lq $s0, 0($sp)
    return;                                                     // 0x006200fc: jr $ra
    sp = sp + 0x20;                                             // 0x00620100: addiu $sp, $sp, 0x20
}