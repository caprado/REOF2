/** @category game/entity @status complete @author caprado */
void func_006407f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006407f0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x006407f4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006407f8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006407fc: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00640800: lbu $v1, 8($a0)
    s0 = a0;                                                    // 0x00640804: move $s0, $a0
    v1 = v1 + 1;                                                // 0x00640808: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x0064080c: sb $v1, 8($a0)
    func_005f62b0();  // 5f62b0                                 // 0x00640810: jal 0x5f62b0
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x00640814: sb $v0, 1($a0)
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x00640818: lw $v1, 0xbbc($s0)
    v0 = 0x800 << 16;                                           // 0x0064081c: lui $v0, 0x800
    v0 = v1 | v0;                                               // 0x00640820: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xbbc) = v0;                            // 0x00640824: sw $v0, 0xbbc($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00640828: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x640838;                           // 0x0064082c: bnez $v0, 0x640838
    /* nop */                                                   // 0x00640830: nop 
    *(uint8_t*)((s0) + 0xbe8) = 0;                              // 0x00640834: sb $zero, 0xbe8($s0)
label_0x640838:
    func_001af800();  // 1af800                                 // 0x00640838: jal 0x1af800
    a0 = *(uint8_t*)((s0) + 3);                                 // 0x0064083c: lbu $a0, 3($s0)
    func_00640870();  // 640870                                 // 0x00640840: jal 0x640870
    a0 = s0;                                                    // 0x00640844: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00640848: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0064084c: lq $s0, 0($sp)
    return;                                                     // 0x00640850: jr $ra
    sp = sp + 0x20;                                             // 0x00640854: addiu $sp, $sp, 0x20
}