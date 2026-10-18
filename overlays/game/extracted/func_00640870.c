/** @category game/entity @status complete @author caprado */
void func_00640870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00640870: lw $a1, 0xbb8($a0)
    v1 = -0x401;                                                // 0x00640874: addiu $v1, $zero, -0x401
    v0 = 0x72 << 16;                                            // 0x00640878: lui $v0, 0x72
    v0 = 0x0071fbc0;  // v0 + -0x440                            // 0x0064087c: addiu $v0, $v0, -0x440
    v1 = a1 & v1;                                               // 0x00640880: and $v1, $a1, $v1
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x00640884: sw $v1, 0xbb8($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00640888: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x0064088c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00640890: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00640894: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00640898: jr $v0
}